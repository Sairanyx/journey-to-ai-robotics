# Bachelor's thesis

**Machine learning conversions for environmental sensor data** (working title)

| | |
|---|---|
| Status | Not done yet, January to April 2027 |
| Credits | 15 ECTS |
| Research group | AIS Lab, Turku University of Applied Sciences |
| Research projects | SEMAFOR, NEMESIS-RI and R-TEON |
| Supervisors | Juha Kalliovaara and Tommi Tuomola |

## The problem

R-TEON is an environmental observation infrastructure that collects sensor data for hydrology, water quality and meteorology. Sensors often measure one quantity when scientists need another, for example water level when they need river discharge.

The usual method is a stage-discharge rating curve, $Q = a\,(h - h_0)^b$. The river changes over time, so a fixed curve drifts and gives no measure of how certain its answer is.

## Approach

1. **Baseline:** traditional rating curves
2. **ML conversions:** Random Forest, XGBoost, neural networks, Gaussian processes, quantile regression and physics-informed hybrids
3. **Uncertainty:** every estimate comes with a calibrated interval, not a single number
4. **Reproducibility:** every derived value records its inputs, method, model version and calibration
5. **Metadata:** standard scientific descriptions of units, methods and calibration

## Research questions

1. Can ML conversions outperform traditional methods?
2. Can their uncertainty be quantified reliably?
3. How well do they generalise to unseen conditions?
4. How can conversions stay reproducible when models and calibration change?

The result should be a framework that becomes part of the live research infrastructure, not a standalone notebook.
