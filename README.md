# Journey to AI & Robotics

I'm **Eduard Rednic**, a third and last year ICT Engineering student (Data Engineering & AI) at **Turku University of Applied Sciences** in Finland. I build data platforms, machine learning models and many more fun personal projects.

This page is the overview of my projects, research work and studies. The bigger projects have their own repositories, linked below. The folders here hold selected coursework and notes.

- **Studies:** B.Eng. in ICT, 202 of 240 ECTS currently
- **Work:** R&D Student Assistant at the Autonomous & Intelligent Systems Laboratory (AIS Lab), Turku UAS
- **Next:** bachelor's thesis on ML-based data conversion for environmental monitoring, then project engineer work and a master's degree

---

## Highlights

- **1st place**, Autonomous Car RL Challenge 2026, Turku UAS: [sim2real-rl-car](https://github.com/Sairanyx/sim2real-rl-car)
- **Kongsberg Challenge winner and 2nd overall**, Since AI Hackathon 2025: [colreg_classifier](https://github.com/Sairanyx/colreg_classifier)
- **4th in the Valmet challenge and Best Use of Entire winner**, Since AI Hackathon 2026: [VAL](https://github.com/Sairanyx/VAL)

---

## Projects

Most of these were team projects. Each repository has the details.

### Robotics and embedded

| Project | What it is | Built with |
|---|---|---|
| [sim2real-rl-car](https://github.com/Sairanyx/sim2real-rl-car) | A small car that learned to drive only in simulation, then drove a real track with no fine-tuning | SAC, Stable-Baselines3, PyTorch, ONNX, Jetson Orin Nano |
| [TAPE penalty system](https://github.com/Sairanyx/penalty-system) | Scores how an RC car drives from four calibrated ceiling cameras, with a penalty every 40 ms | YOLO, camera calibration, multi-camera fusion |
| [Mecha-Fisher](https://github.com/Sairanyx/mecha-fisher) | An ice-fishing rod that detects a bite and reels in by itself, built in about five hours | Arduino, sensors, Random Forest |
| [CAI](https://github.com/Sairanyx/bicycle-collision-radar-pole) | A roadside device that warns drivers before they hit a cyclist, with a LiDAR prototype, camera detection and a simulator. Jury award for best idea / technical product, Startup! course 2026 | ESP32-S3, C, LiDAR, YOLOv8, Pygame |

### Machine learning and AI

| Project | What it is | Built with |
|---|---|---|
| [Craterellus](https://github.com/Sairanyx/craterellus) | Finds small, well-hidden mushrooms in forest photos, video and a drone's live camera | Keras CNN, YOLO11, Gradio |
| [COLREG classifier](https://github.com/Sairanyx/colreg_classifier) | Names the meaning of ship horn signals from audio, even with wind and waves | CNN + GRU, PyTorch |
| [VAL](https://github.com/Sairanyx/VAL) | Turns a 3D scan of a plant room into a digital twin with an offline AI copilot | 3D scan processing, AI assistant |
| [SkillCheck](https://github.com/Sairanyx/skill-check) | Skill interviews instead of CVs, scored by AI and decided by people. Built at Junction 2026 | Gemma, Gemini |

### Data engineering and software

| Project | What it is | Built with |
|---|---|---|
| [NYC Taxi Lakehouse](https://github.com/Sairanyx/nyc-taxi-lakehouse) | A lakehouse pipeline for 48.7 million taxi trips | Spark, MinIO, DuckDB, FastAPI, Streamlit |
| [Airflow Weather Pipeline](https://github.com/Sairanyx/airflow-weather-pipeline) | An automated pipeline that cleans, validates and stores historical weather data | Airflow, Python, SQLite |
| [Space Dashboard](https://github.com/Sairanyx/space-dashboard) | Live ISS data and near-Earth asteroids | Prometheus, Grafana, Docker |
| [RetroPDF](https://github.com/Sairanyx/retropdf) | PDF tools that run in the browser, so files are never uploaded | JavaScript, FastAPI |
| [Data Structures & Algorithms](https://github.com/Sairanyx/dsa_project) | Core data structures and algorithms built from scratch, with performance analysis | Python, Matplotlib |

---

## Research and lab experience

All at the **Autonomous & Intelligent Systems Laboratory (AIS Lab)**, Turku UAS.

### SaDaTe / ARPA Research Data Platform
**R&D Student Assistant, January 2026 to present**

- Develop and maintain a distributed platform for environmental sensor data.
- Work with a microservice stack: MQTT, Pulsar, MinIO, Keycloak, PostgreSQL + PostGIS and Docker.
- Contributed to a prototype for moving object storage from Ambry to MinIO, and to WFS connectors for GeoServer-based sensor endpoints.

### SAVY environmental monitoring platform
**R&D Student Assistant, January to March 2026**

- Rebuilt the frontend from scratch, working directly with the environmental scientists who use it.
- Improved how sensor data is queried by site, and debugged live systems from the database to the client.

**Research Intern, May to July 2025**

- Profiled a Flask REST API serving time-series data from InfluxDB and documented its bottlenecks.
- Built asynchronous data exports with Celery and Redis, so large requests no longer timed out.
- Added OpenAPI documentation and health monitoring.

---

## Studies

**B.Eng. in Information and Communications Technology, Data Engineering & AI**, Turku UAS, 2024 to present

Courses are from Turku UAS unless another university is named. I take extra courses at other Finnish universities to strengthen my mathematics and embedded skills.

| Area | Completed courses |
|---|---|
| **AI and machine learning** | Deep Learning · Data Analytics and Machine Learning · Introduction to Artificial Intelligence |
| **Data engineering** | Big Data Engineering · Cloud Services · Introduction to Data Engineering · Databases · Basic Skills for Data Management |
| **Programming and systems** | Data Structures and Algorithms · Embedded Systems Programming (University of Turku) · Introduction to Programming (University of Helsinki) · Internet Networks and Security · Basics of Git · Low-Code Software Development |
| **Mathematics** | Multivariable Calculus (Tampere University) · Vectors and Matrices (Tampere University) · Discrete Mathematics (University of Turku) · Basics of Statistics and R I (University of Helsinki) · Topics in Applied Mathematics · Calculus · Engineering Precalculus |
| **Physics and electronics** | Engineering Physics · Measurements in Physics · Introduction to Electronics |
| **Projects and business** | NY Startup! · SUSTIS Sustainable Development Project |

**Being finalised:** Reinforcement Learning · DevOps · R&D Project ([TAPE penalty system](https://github.com/Sairanyx/penalty-system))

---

## Technical skills

| Area | Tools |
|---|---|
| **Programming** | Python, SQL, C, JavaScript and React (basic), Bash |
| **Machine learning** | PyTorch, Keras, Scikit-Learn, Stable-Baselines3, YOLO, OpenCV, ONNX |
| **Data engineering** | Spark, Airflow, Kafka, MQTT, Pulsar, MinIO / S3, DuckDB, Pandas |
| **Databases** | PostgreSQL + PostGIS, InfluxDB |
| **Backend** | Flask, FastAPI, Celery, Redis, OpenAPI |
| **DevOps** | Docker, Linux, Git, GitLab CI, GitHub Actions, Prometheus, Grafana |
| **Hardware** | Jetson Orin Nano, Arduino, ESP32, cameras and sensors |

---

## About me

I was born in **Romania**, grew up in **Greece**, lived in **London** and **Scotland**, and now study in **Finland**. Moving between countries taught me to adapt quickly and work with all kinds of people.

Before engineering I completed a **B.Sc. (Hons) in Sport & Exercise Science, First Class**, at the **University of Stirling**. My dissertation, supervised by Dr. Stuart Galloway, analysed sweat sodium data from **2,112 endurance athletes**. That project is where my interest in data and research started.

I've been in competitive swimming my whole life, as an athlete and as a coach, first at the University of Stirling and now at **Uinti Turku / Åbo Simning**.

### Where I'm heading

I want to work on **intelligent robotic systems and embodied AI**, where software, machine learning and physical machines meet. After my bachelor's I plan to continue to a master's degree in machine learning, robotics or autonomous systems.

---

## What's in this repository

| Folder | Contents |
|---|---|
| [01_Foundations](01_Foundations) | First-year mathematics, physics and programming |
| [02_AI_and_DataEngineering](02_AI_and_DataEngineering) | Data engineering, databases, big data and machine learning coursework |
| [03_Robotics_and_Embedded](03_Robotics_and_Embedded) | Embedded systems notes |
| [04_Advanced_Math_and_Theory](04_Advanced_Math_and_Theory) | Multivariable calculus and applied mathematics |
| [05_Projects_and_Thesis](05_Projects_and_Thesis) | Project work and early prototypes |

This is a selection, not everything I've done. Some folders are only placeholders, because the work lives in its own repository or can't be shared publicly.

---

## Get in touch

[LinkedIn](https://www.linkedin.com/in/eduardrednic/) · eduard.rednic@edu.turkuamk.fi

I'm always happy to talk about projects, research and opportunities.
