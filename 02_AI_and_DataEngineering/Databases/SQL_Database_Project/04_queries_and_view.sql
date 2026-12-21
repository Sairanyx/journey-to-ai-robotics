USE eduard_rednic;

-- I wrote the questions as if someone is asking me to do this

-- Question 1: Show all Versions with their project names

SELECT Project.p_name, Version.version_id, Version.v_name, Version.sim_or_real
FROM Project
JOIN Version ON Version.project_id = Project.project_id
ORDER BY Project.p_name;

-- Qyestion 2: Show the number of runs per task in descending order

SELECT Task.t_name, COUNT(Run.run_id) AS total_runs
FROM Task
JOIN Run ON Run.task_id = Task.task_id
GROUP BY Task.t_name
ORDER BY total_runs DESC;

-- Question 3: Show the average energy usage per version in ascending order

SELECT Version.v_name, ROUND(AVG(Run.energy_wh), 2) AS avg_energy_wh
FROM Version
JOIN Run ON Run.version_id = Version.version_id
GROUP BY Version.v_name
ORDER BY avg_energy_wh ASC;

-- Question 4: Show tasks that have at least one failed run

SELECT Task.task_id, Task.t_name
FROM Task
WHERE Task.task_id IN (
  SELECT Run.task_id
  FROM Run
  WHERE Run.success = 0
);

-- Question 5: Find the average metric value per task (here I meant for each metric name)

SELECT Task.t_name, Metric.m_name, ROUND(AVG(Metric.m_value), 4) AS avg_metric_value
FROM Task
JOIN Run ON Run.task_id = Task.task_id
JOIN Metric ON Metric.run_id = Run.run_id
GROUP BY Task.t_name, Metric.m_name
ORDER BY Task.t_name, Metric.m_name;

-- Question 6: Show the top 5 runs by energy usage

SELECT Run.run_id, Project.p_name, Version.v_name, Task.t_name, Run.energy_wh, Run.success
FROM Run
JOIN Version ON Version.version_id = Run.version_id
JOIN Project ON Project.project_id = Version.project_id
JOIN Task ON Task.task_id = Run.task_id
ORDER BY Run.energy_wh DESC
LIMIT 5;

-- The View part: I just did a simple summary of runs per version

CREATE OR REPLACE VIEW vw_version_summary AS
SELECT Project.p_name, Version.v_name, COUNT(Run.run_id) AS total_runs, SUM(Run.success) AS successful_runs
FROM Project
JOIN Version ON Version.project_id = Project.project_id
LEFT JOIN Run ON Run.version_id = Version.version_id
GROUP BY Project.p_name, Version.v_name;
