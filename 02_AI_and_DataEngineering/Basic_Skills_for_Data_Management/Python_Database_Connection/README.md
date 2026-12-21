# Connecting Python to PostgreSQL

`db_connection.py` connects to PostgreSQL running in Docker with `psycopg2` and `pandas`. It:

- Creates the tables `students`, `courses` and `grades`
- Loads them from the CSV files in this folder
- Lists every student with their courses and grades
- Finds the students with grade 5
- Shows the average grade per course

Run the database with `docker compose up -d`, then run the script.
