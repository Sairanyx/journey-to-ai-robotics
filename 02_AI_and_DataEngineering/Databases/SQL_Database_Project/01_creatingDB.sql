-- Creating DB and Tables, Schema on this file

DROP DATABASE IF EXISTS `Eduard_Rednic`;
CREATE DATABASE `Eduard_Rednic` CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci;
USE `Eduard_Rednic`;

-- 1) Project

CREATE TABLE Project (
  project_id INT AUTO_INCREMENT PRIMARY KEY,
  p_name VARCHAR(100) NOT NULL,
  objective TEXT NOT NULL,
  start_time DATETIME NULL,
  end_time DATETIME NULL,
  status ENUM('pending','active','completed','archived') NOT NULL DEFAULT 'pending'
) ENGINE=InnoDB;

-- 2) Task

CREATE TABLE Task (
  task_id INT AUTO_INCREMENT PRIMARY KEY,
  t_name VARCHAR(100) NOT NULL,
  description TEXT NOT NULL,
  difficulty ENUM('easy','medium','hard') NOT NULL,
  domain ENUM('navigation','manipulation','perception','multi-agent','other') NOT NULL
) ENGINE=InnoDB;

-- 3) Robot

CREATE TABLE Robot (
  robot_id INT AUTO_INCREMENT PRIMARY KEY,
  model VARCHAR(100) NOT NULL,
  notes TEXT NULL,
  status ENUM('available','in_use','maintenance','broken','retired') NOT NULL DEFAULT 'available'
) ENGINE=InnoDB;

-- 4) Version

CREATE TABLE Version (
  version_id INT AUTO_INCREMENT PRIMARY KEY,
  v_name VARCHAR(100) NOT NULL,
  code_commit CHAR(40) NOT NULL,
  env_name VARCHAR(100) NOT NULL,
  created_time DATETIME NOT NULL DEFAULT CURRENT_TIMESTAMP,
  sim_or_real ENUM('simulation','real') NOT NULL,
  project_id INT NOT NULL,
  CONSTRAINT uq_version_code_commit UNIQUE (code_commit),
  CONSTRAINT fk_version_project
    FOREIGN KEY (project_id) REFERENCES Project(project_id)
    ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB;

-- 5) Hyperparameter (this is a weak entity, so it has a composite PK)

CREATE TABLE Hyperparameter (
  version_id INT NOT NULL,
  h_name VARCHAR(80) NOT NULL,
  h_value VARCHAR(80) NOT NULL,
  h_unit VARCHAR(30) NULL,
  PRIMARY KEY (version_id, h_name),
  CONSTRAINT fk_hyperparameter_version
    FOREIGN KEY (version_id) REFERENCES Version(version_id)
    ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB;

-- 6) Run

CREATE TABLE Run (
  run_id INT AUTO_INCREMENT PRIMARY KEY,
  notes TEXT NULL,
  start_time DATETIME NOT NULL,
  end_time DATETIME NULL,
  energy_wh DECIMAL(10,2) NULL,
  success TINYINT(1) NOT NULL DEFAULT 0,
  version_id INT NOT NULL,
  robot_id INT NULL,
  task_id INT NOT NULL,
  CONSTRAINT fk_run_version
    FOREIGN KEY (version_id) REFERENCES Version(version_id)
    ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT fk_run_robot
    FOREIGN KEY (robot_id) REFERENCES Robot(robot_id)
    ON DELETE SET NULL ON UPDATE CASCADE,
  CONSTRAINT fk_run_task
    FOREIGN KEY (task_id) REFERENCES Task(task_id)
    ON DELETE RESTRICT ON UPDATE CASCADE
) ENGINE=InnoDB;

-- 7) Metric

CREATE TABLE Metric (
  metric_id INT AUTO_INCREMENT PRIMARY KEY,
  m_name VARCHAR(80) NOT NULL,
  m_value DECIMAL(12,4) NOT NULL,
  m_unit VARCHAR(30) NOT NULL,
  run_id INT NOT NULL,
  CONSTRAINT fk_metric_run
    FOREIGN KEY (run_id) REFERENCES Run(run_id)
    ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB;

-- 8) Benchmark

CREATE TABLE Benchmark (
  benchmark_id INT AUTO_INCREMENT PRIMARY KEY,
  b_name VARCHAR(80) NOT NULL,
  b_value DECIMAL(12,4) NOT NULL,
  b_unit VARCHAR(30) NOT NULL,
  target_b_value DECIMAL(12,4) NOT NULL,
  task_id INT NOT NULL,
  CONSTRAINT fk_benchmark_task
    FOREIGN KEY (task_id) REFERENCES Task(task_id)
    ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB;
