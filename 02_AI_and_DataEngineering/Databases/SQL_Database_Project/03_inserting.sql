-- Inserting data to Database, Tables
-- Data was Generated with AI and some of the column name ideas too. I thought beforehand what columns I should have but AI corrected some and gave me tips.
-- As mentioned this project is not only an assignment, I plan using this db in the future so I'm trying to make it realistic enough and learn.

USE Eduard_Rednic;

-- Projects

INSERT INTO Project (p_name, objective, status) VALUES
('COLREG Sound Signals', 'Classify COLREG ship horn signals from audio', 'active'),
('Autonomous Boat Vision', 'Perception stack for autonomous surface vehicle', 'pending'),
('TinyML Sensor Fusion', 'Low-power fusion for embedded robots', 'active'),
('Warehouse Nav', 'Benchmark navigation policies in simulation', 'completed'),
('HRI Gesture Control', 'Gesture-based teleop for a mobile manipulator', 'pending');

-- Tasks

INSERT INTO Task (t_name, description, difficulty) VALUES
('COLREG_5class', 'Predict one of 5 COLREG horn categories', 'medium'),
('Docking', 'Autonomous docking to a marked station', 'hard'),
('ObstacleAvoid', 'Avoid dynamic obstacles in corridor', 'medium'),
('WaypointFollow', 'Follow GPS/SLAM waypoints robustly', 'easy'),
('GestureTeleop', 'Map gestures to motion commands', 'medium');

-- Robots

INSERT INTO Robot (model, notes, status) VALUES
('SimBot-v1', 'Gazebo/Isaac simulation robot', 'available'),
('ASV-Proto', 'Surface vehicle prototype', 'maintenance'),
('TurtleBot3', 'Indoor mobile robot for tests', 'available'),
('JetsonNano-Rig', 'Embedded test rig for TinyML', 'busy'),
('Spot-Mock', 'Dataset-only mock robot entry', 'available');

-- Versions

INSERT INTO Version (v_name, code_commit, description, sim_or_real, project_id) VALUES
('v0.1-baseline', '1111111111111111111111111111111111111111', 'Baseline features + simple model', 'simulation', 1),
('v0.2-aug',      '2222222222222222222222222222222222222222', 'Data augmentation + better loss', 'simulation', 1),
('v1.0-real',     '3333333333333333333333333333333333333333', 'Deployed on prototype boat', 'real', 2),
('v0.9-nav',      '4444444444444444444444444444444444444444', 'Navigation policy iteration', 'simulation', 4),
('v0.3-gest',     '5555555555555555555555555555555555555555', 'Gesture control mapping', 'real', 5);

-- Hyperparameters

INSERT INTO Hyperparameter (version_id, h_name, h_value, h_unit) VALUES
(1, 'lr', '0.001', NULL),
(1, 'batch_size', '64', 'samples'),
(2, 'lr', '0.0005', NULL),
(2, 'spec_aug', 'true', NULL),
(3, 'image_size', '640', 'px'),
(4, 'gamma', '0.99', NULL),
(4, 'epsilon', '0.15', NULL),
(5, 'deadzone', '0.05', NULL);

-- Runs

INSERT INTO Run (notes, start_time, end_time, energy_wh, success, version_id, robot_id, task_id) VALUES
('baseline run #1', '2025-12-01 10:00:00', '2025-12-01 10:12:00', 12.40, 1, 1, NULL, 1),
('baseline run #2', '2025-12-02 10:00:00', '2025-12-02 10:11:00', 11.90, 0, 1, NULL, 1),
('augmented run #1','2025-12-03 10:00:00', '2025-12-03 10:10:00', 10.80, 1, 2, NULL, 1),
('real docking #1', '2025-12-04 12:00:00', '2025-12-04 12:35:00', 45.20, 0, 3, 2, 2),
('real docking #2', '2025-12-05 12:00:00', '2025-12-05 12:32:00', 42.10, 1, 3, 2, 2),
('nav sim #1',      '2025-12-06 09:00:00', '2025-12-06 09:20:00', 18.00, 1, 4, 1, 4),
('nav sim #2',      '2025-12-06 10:00:00', '2025-12-06 10:21:00', 19.10, 1, 4, 1, 4),
('gesture #1',      '2025-12-07 15:00:00', '2025-12-07 15:08:00',  5.50, 1, 5, 3, 5),
('gesture #2',      '2025-12-08 15:00:00', '2025-12-08 15:07:00',  5.10, 0, 5, 3, 5),
('obstacle #1',     '2025-12-09 18:00:00', '2025-12-09 18:18:00', 16.70, 1, 4, 1, 3);

-- Benchmarks

INSERT INTO Benchmark (b_name, b_value, b_unit, target_b_value, task_id) VALUES
('accuracy', NULL, '%', 95.0, 1),
('dock_success_rate', NULL, '%', 90.0, 2),
('collision_rate', NULL, '%', 2.0, 3),
('path_error', NULL, 'm', 0.5, 4),
('command_latency', NULL, 'ms', 120.0, 5);

-- Metrics (Added 60 here, 6 per Run)

INSERT INTO Metric (m_name, m_value, m_unit, run_id) VALUES
-- Run 1
('accuracy', 93.20, '%', 1), ('f1', 0.9120, NULL, 1), ('latency_ms', 18.50, 'ms', 1),
('energy_wh', 12.40, 'Wh', 1), ('duration_s', 720, 's', 1), ('loss', 0.4210, NULL, 1),
-- Run 2
('accuracy', 91.10, '%', 2), ('f1', 0.8890, NULL, 2), ('latency_ms', 18.10, 'ms', 2),
('energy_wh', 11.90, 'Wh', 2), ('duration_s', 660, 's', 2), ('loss', 0.4630, NULL, 2),
-- Run 3
('accuracy', 94.80, '%', 3), ('f1', 0.9310, NULL, 3), ('latency_ms', 17.40, 'ms', 3),
('energy_wh', 10.80, 'Wh', 3), ('duration_s', 600, 's', 3), ('loss', 0.3980, NULL, 3),
-- Run 4
('dock_success', 0.0, NULL, 4), ('path_error', 1.2000, 'm', 4), ('latency_ms', 110.0, 'ms', 4),
('energy_wh', 45.20, 'Wh', 4), ('duration_s', 2100, 's', 4), ('loss', 0.8800, NULL, 4),
-- Run 5
('dock_success', 1.0, NULL, 5), ('path_error', 0.6500, 'm', 5), ('latency_ms', 105.0, 'ms', 5),
('energy_wh', 42.10, 'Wh', 5), ('duration_s', 1920, 's', 5), ('loss', 0.6100, NULL, 5),
-- Run 6
('path_error', 0.4200, 'm', 6), ('collision_rate', 0.0, '%', 6), ('latency_ms', 40.0, 'ms', 6),
('energy_wh', 18.00, 'Wh', 6), ('duration_s', 1200, 's', 6), ('loss', 0.2200, NULL, 6),
-- Run 7
('path_error', 0.3800, 'm', 7), ('collision_rate', 0.0, '%', 7), ('latency_ms', 41.0, 'ms', 7),
('energy_wh', 19.10, 'Wh', 7), ('duration_s', 1260, 's', 7), ('loss', 0.2150, NULL, 7),
-- Run 8
('command_latency', 98.0, 'ms', 8), ('accuracy', 96.50, '%', 8), ('latency_ms', 25.0, 'ms', 8),
('energy_wh', 5.50, 'Wh', 8), ('duration_s', 480, 's', 8), ('loss', 0.1400, NULL, 8),
-- Run 9
('command_latency', 130.0, 'ms', 9), ('accuracy', 94.20, '%', 9), ('latency_ms', 26.0, 'ms', 9),
('energy_wh', 5.10, 'Wh', 9), ('duration_s', 420, 's', 9), ('loss', 0.2100, NULL, 9),
-- Run 10
('collision_rate', 1.0, '%', 10), ('path_error', 0.5100, 'm', 10), ('latency_ms', 39.0, 'ms', 10),
('energy_wh', 16.70, 'Wh', 10), ('duration_s', 1080, 's', 10), ('loss', 0.2400, NULL, 10);
