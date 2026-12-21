# Professional Practice

| Credits | Grade | Where | When |
|---|---|---|---|
| 10 | Pass | Turku University of Applied Sciences | May to August 2026 |

## What I did

Full-time developer at AIS Lab, TUAS. I extended the WCCS Research Data Platform, a system for collecting, storing and sharing research data, including files, continuous measurements and video.

- Designed a fine-grained authorization model, with each permission defined by group, sensitivity, surface and verb, enforced server-side through Keycloak on every request
- Applied it across PostgreSQL, InfluxDB, SeaweedFS object storage and Grafana dashboards
- Rebuilt the AIS data ingestion pipeline from Fintraffic's live vessel feed, using MQTT and Apache Pulsar into InfluxDB, with validation, duplicate detection and health monitoring based on actual data flow
- Replaced six manual install scripts with one reproducible deployment of sixteen services, including database migrations and automated checks
- Added file upload integrity checks with server-computed SHA-256 checksums, an audited transfer queue and integration tests for the authorization model
- Wrote technical documentation and architecture diagrams for handover, and supported two summer interns

**Tools:** Keycloak, PostgreSQL, InfluxDB, SeaweedFS, Grafana, MQTT, Apache Pulsar and Docker.

Supervisor: Senior Advisor Tommi Tuomola

Official course description: [TUAS study guide, 5000BM84](https://opinto-opas.turkuamk.fi/21632/en/21715/21716/1416/0/11966?lang=en)
