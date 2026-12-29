<h1 align="center">Eduard Rednic</h1>

<p align="center"><b>Data Engineering and AI student focused on machine learning, computer vision, robotics and autonomous systems.</b><br>
Final-year ICT Engineering student at Turku University of Applied Sciences, Finland.</p>

<p align="center">
  <img src="https://img.shields.io/badge/based%20in-Turku%2C%20Finland-FFD200?labelColor=1A1A19" alt="Based in Turku, Finland">
  <img src="https://img.shields.io/badge/credits-202%20of%20240-FFD200?labelColor=1A1A19" alt="202 of 240 credits">
  <img src="https://img.shields.io/badge/grade%20average-4.74%20of%205-FFD200?labelColor=1A1A19" alt="Grade average 4.74 of 5">
  <a href="https://www.linkedin.com/in/eduardrednic/"><img src="https://img.shields.io/badge/LinkedIn-eduardrednic-FFD200?labelColor=1A1A19&logo=linkedin&logoColor=white" alt="LinkedIn"></a>
</p>

<p align="center"><a href="COURSES.md"><b>Courses</b></a> · <a href="PROJECTS.md"><b>All projects</b></a> · <a href="05_Projects_and_Thesis/Bachelors_Thesis"><b>Thesis</b></a> · <a href="#research-and-lab-experience"><b>Lab work</b></a></p>

---

I like projects that leave the screen: a car that learned to drive in a simulator and then drove a real track, a drone that spots mushrooms in the forest, a fishing rod that reels in by itself. The part I enjoy most is starting with no idea how to do something and ending with a product that could make someone's life better.

This page is the overview of my studies, research work and projects. The bigger projects have their own repositories, and the folders here hold selected coursework.

## Currently

- **Working** part time at the Autonomous and Intelligent Systems Laboratory (AIS Lab), Turku UAS, on research data platforms for environmental sensors, after a full-time developer role there in summer 2026.
- **Starting** my [bachelor's thesis](05_Projects_and_Thesis/Bachelors_Thesis) on machine learning conversions for environmental sensor data.
- **Building** a privacy-preserving [genomic ancestry engine](05_Projects_and_Thesis/Independent_ML_Project) that runs entirely on your own machine.
- **Applying** for master's programmes in machine learning, computer science, data science, robotics and autonomous systems.

## Highlights

- **1st place**, Autonomous Car RL Challenge 2026, Turku UAS: [sim2real-rl-car](https://github.com/Sairanyx/sim2real-rl-car)
- **1st place among the final course projects**, Deep Learning, Turku UAS: [craterellus](https://github.com/Sairanyx/craterellus)
- **4th in the Valmet challenge and Best Use of Entire winner**, Since AI Hackathon 2026: [VAL](https://github.com/Sairanyx/VAL)
- **1st in the Kongsberg challenge and 2nd overall**, Since AI Hackathon 2025: [colreg_classifier](https://github.com/Sairanyx/colreg_classifier)
- **Jury's award for best idea and technical product**, NY Startup! 2026: [cai-collision-warning](https://github.com/Sairanyx/cai-collision-warning)

## Project gallery

<table>
  <tr>
    <td width="33%"><a href="https://github.com/Sairanyx/sim2real-rl-car"><img src="docs/img/projects/sim2real.gif" alt="Sim2Real RL car driving the real track"></a><br><b>Sim2Real RL car</b><br>Soft Actor-Critic policy trained in simulation, then drove a real car. 1st place.</td>
    <td width="33%"><a href="https://github.com/Sairanyx/craterellus"><img src="docs/img/projects/craterellus.gif" alt="Craterellus YOLO detecting mushrooms in GoPro forest video"></a><br><b>Craterellus</b><br>Custom CNN and YOLO11 find mushrooms in forest and drone video. 1st in course.</td>
    <td width="33%"><a href="https://github.com/Sairanyx/penalty-system"><img src="docs/img/projects/tape.gif" alt="TAPE tracking RC cars from ceiling cameras"></a><br><b>TAPE</b><br>Four calibrated ceiling cameras score RC car driving live. Team lead.</td>
  </tr>
  <tr>
    <td><a href="https://github.com/Sairanyx/VAL"><img src="docs/img/projects/val.jpg" alt="VAL digital twin with AI copilot"></a><br><b>VAL</b><br>3D plant room scan to a digital twin with an offline AI copilot. Hackathon award.</td>
    <td><a href="https://github.com/Sairanyx/colreg_classifier"><img src="docs/img/projects/colreg.gif" alt="COLREG classifier interface"></a><br><b>COLREG classifier</b><br>CNN and GRU classify ship horn signals from audio. 1st in Kongsberg challenge.</td>
    <td><a href="https://github.com/Sairanyx/cai-collision-warning"><img src="docs/img/projects/cai.gif" alt="CAI simulator preventing a right hook collision"></a><br><b>CAI</b><br>Roadside device and camera detection against right hook crashes. Jury award.</td>
  </tr>
  <tr>
    <td><a href="https://github.com/Sairanyx/mecha-fisher"><img src="docs/img/projects/mecha-fisher.jpg" alt="Mecha-Fisher dashboard"></a><br><b>Mecha-Fisher</b><br>Arduino sensors and a Random Forest detect a bite and reel in.</td>
    <td><a href="https://github.com/Sairanyx/retropdf"><img src="docs/img/projects/retropdf.jpg" alt="RetroPDF merge tool in the browser"></a><br><b>RetroPDF</b><br>Browser PDF tools in 11 languages. Files never leave the device.</td>
    <td><a href="https://github.com/Sairanyx/nyc-taxi-lakehouse"><img src="docs/img/projects/nyc-taxi.jpg" alt="NYC taxi lakehouse dashboard"></a><br><b>NYC taxi lakehouse</b><br>Spark and MinIO lakehouse for 48.7 million taxi trips.</td>
  </tr>
</table>

Every project, grouped by semester, is in **[PROJECTS.md](PROJECTS.md)**.

---

## Research and lab experience

All at the **Autonomous & Intelligent Systems Laboratory (AIS Lab)**, Turku UAS.

| Period | Role |
|---|---|
| January to April 2027 | Bachelor's thesis worker and R&D Student Assistant, part time |
| September 2026 to present | R&D Student Assistant, part time |
| May to August 2026 | **Developer, full time** (professional practice) |
| September 2025 to April 2026 | R&D Student Assistant, part time |
| May to July 2025 | Research Intern (field-specific practice) |

### WCCS research data platform

- Designed a fine-grained authorization model enforced through Keycloak across PostgreSQL, InfluxDB, SeaweedFS and Grafana.
- Rebuilt the ingestion pipeline for Fintraffic's live vessel feed with MQTT and Apache Pulsar into InfluxDB, with validation and duplicate detection.
- Replaced six manual install scripts with one reproducible deployment of sixteen services.
- Added SHA-256 upload checks, an audited transfer queue and integration tests.

### SeDaTe / ARPA research data platform

- Develop and maintain a distributed platform for environmental sensor data.
- Work with a microservice stack: MQTT, Pulsar, MinIO, Keycloak, PostgreSQL + PostGIS and Docker.
- Contributed to a prototype for moving object storage from Ambry to MinIO, and to WFS connectors for GeoServer-based sensor endpoints.

### SAVY environmental monitoring platform

- Rebuilt the frontend from scratch, working directly with the environmental scientists who use it.
- Developed payload decoders for LoRaWAN sensors, including weather stations, working from their technical documentation.
- Improved how sensor data is queried by site, and debugged live systems from the database to the client.
- Profiled a Flask REST API serving time-series data from InfluxDB and documented its bottlenecks.
- Built the data export engine: asynchronous Celery tasks with Redis, and CSV and XLSX export from InfluxDB and PostgreSQL.
- Added OpenAPI documentation and health monitoring.

---

## Studies

**B.Eng. in Information and Communications Technology, Data Engineering & AI**, Turku UAS, 2024 to present

202 of 240 credits completed, with a grade average of 4.74 out of 5. Alongside my degree I took courses at the University of Turku, Tampere University and the University of Helsinki to strengthen my mathematics and embedded skills.

| Area | Credits | Examples |
|---|---|---|
| Data engineering and AI | 50 | Deep Learning, Reinforcement Learning, Big Data Engineering, Cloud Services, DevOps |
| Projects and work | 49 | R&D Project, NY Startup!, SUSTIS, practical training including two periods at AIS Lab |
| Mathematics and physics | 43 | Multivariable Calculus, Vectors and Matrices, Discrete Mathematics, Statistics and R |
| Software and ICT | 27 | Databases, Internet Networks and Security, Introduction to Programming |
| Embedded and electronics | 10 | Embedded Systems Programming, Introduction to Electronics |

Every course, with grades and what I learned, is in **[COURSES.md](COURSES.md)**.

**Spring 2027:** [bachelor's thesis](05_Projects_and_Thesis/Bachelors_Thesis) at AIS Lab, continuing the R&D project by integrating TAPE with the Sim2Real cars, an [independent ML project](05_Projects_and_Thesis/Independent_ML_Project) on privacy-preserving genomic ancestry estimation, and C++ at Tampere University. These 38 credits complete my degree.

---

## Technical skills

<p align="center"><img src="https://skillicons.dev/icons?i=python,c,js,ts,react,pytorch,tensorflow,sklearn,opencv,fastapi,flask,postgres,redis,kafka,docker,linux,bash,git,githubactions,gitlab,grafana,prometheus,aws,arduino,matlab,r,threejs,godot&perline=14" alt="Skill icons"></p>

**Confident** means I have used it in several projects or at work. **Have used** means I have built at least one project with it.

| Area | Confident | Have used |
|---|---|---|
| **Programming** | Python, SQL, Bash | C, JavaScript, TypeScript, MATLAB, R |
| **Computer vision** | YOLO (v8, 11), OpenCV, object detection and tracking | MediaPipe, camera calibration (ChArUco), multi-camera fusion, CNN heatmaps |
| **Deep learning** | PyTorch, Keras, CNNs | GRUs, Transformers, curriculum learning, synthetic data, ONNX export |
| **Reinforcement learning** | Soft Actor-Critic, Stable-Baselines3, sim-to-real transfer | DonkeyCar simulator |
| **Machine learning** | scikit-learn, Random Forest, model evaluation | XGBoost, clustering |
| **Audio and signals** | | librosa, mel spectrograms, audio classification |
| **Robotics and hardware** | Jetson Orin Nano, Arduino | ESP32-S3 (ESP-IDF), LiDAR, DJI Tello drone, stepper motors |
| **Data engineering** | Airflow, MQTT, MinIO and S3, pandas, ETL | Spark, Kafka, Pulsar, DuckDB, Parquet, LoRaWAN payload decoders |
| **Databases** | PostgreSQL and PostGIS, SQLite | InfluxDB, MongoDB, MySQL, Supabase |
| **Backend and web** | Flask, FastAPI | Celery, Redis, Gradio, Streamlit, React, Three.js, Vite |
| **LLMs and AI apps** | | Local LLMs, Gemini and Gemma |
| **DevOps and cloud** | Docker, Linux, Git | GitLab CI, GitHub Actions, Prometheus, Grafana, Caddy, AWS, Netlify |

---

## About me

I was born in **Romania** and grew up in **Greece**, lived in **London** and **Scotland**, and now study, work and live in **Finland**, where I plan to build my career. Moving between countries taught me to adapt quickly and work with all kinds of people.

Before engineering I completed a **B.Sc. (Hons) in Sport & Exercise Science, First Class**, at the **University of Stirling** in Scotland, UK. My dissertation, supervised by Dr. Stuart Galloway in collaboration with **Precision Hydration**, analysed sweat sodium data from **2,112 endurance athletes**. That project is where my interest in data and research started.

I've been in competitive swimming my whole life in different countries, as an athlete and as a coach, first at the University of Stirling and now at Uinti Turku / Åbo Simning.

### Where I'm heading

I want to be part of building **intelligent robotic systems and embodied AI**, where data, complex systems, software, machine learning and physical machines meet. After my bachelor's I plan to continue to a master's degree in Finland in machine learning, computer science, data science, robotics or autonomous systems.

I'm also exploring entrepreneurship. NY Startup! and working with Boost Turku showed me how much I enjoy turning an idea into a product, and I want to found a tech company of my own one day.

---

## What's in this repository

| | |
|---|---|
| [COURSES.md](COURSES.md) | Every course with grades and what I learned |
| [PROJECTS.md](PROJECTS.md) | Every project, grouped by semester |
| [01_Foundations](01_Foundations) | Mathematics, physics, programming, networking and languages |
| [02_AI_and_DataEngineering](02_AI_and_DataEngineering) | Data engineering, machine learning, deep learning and reinforcement learning |
| [03_Robotics_and_Embedded](03_Robotics_and_Embedded) | Electronics, embedded C and control |
| [04_Advanced_Math_and_Theory](04_Advanced_Math_and_Theory) | Applied mathematics, calculus, linear algebra and statistics |
| [05_Projects_and_Thesis](05_Projects_and_Thesis) | Project courses, work at AIS Lab and the thesis |

Each course folder has a short README with what I learned and a small sample of my coursework. Bigger projects live in their own repositories.

---

## Get in touch

- LinkedIn: [eduardrednic](https://www.linkedin.com/in/eduardrednic/)
- GitHub: [Sairanyx](https://github.com/Sairanyx)
- Email: eduard.rednic@edu.turkuamk.fi

I'm always happy to talk about projects, research, opportunities or anything really, so don't hesitate to get in touch!
