# Robotics Experiments and Benchmark Tracker

Practical work for the Databases course. A MySQL database for tracking robotics experiments in simulation and on real robots.

## Entities

| Entity | Purpose |
|---|---|
| Project | A robotics project |
| Version | A configuration or code snapshot |
| Hyperparameter | A configuration parameter of a version |
| Run | One execution of a version, simulated or physical |
| Robot | Hardware used in physical runs |
| Task | What is being tested, such as navigation |
| Metric | A performance result of a run |
| Benchmark | Target values to judge performance |

The schema is normalised to 3NF.

## Files

- [01_creatingDB.sql](01_creatingDB.sql): tables and keys
- [02_users.sql](02_users.sql): users and privileges
- [03_inserting.sql](03_inserting.sql): sample data
- [04_queries_and_view.sql](04_queries_and_view.sql): queries and a view
