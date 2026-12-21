# Independent ML project

**Privacy-Preserving Genomic Ancestry Estimation** (working title)

| | |
|---|---|
| Status | Not done yet, spring 2027 |
| Credits | 10 ECTS |
| Fields | Bioinformatics, machine learning, data engineering |

## Idea

Consumer DNA services usually keep their customers' genetic data. This project builds an ancestry analysis engine that runs locally, so personal genetic data never leaves the user's machine.

## Plan

- **Data:** public reference sets from the 1000 Genomes Project, HGDP and the Allen Ancient DNA Resource
- **Population structure:** PCA, UMAP and clustering
- **Classification:** logistic regression, SVM, Random Forest, XGBoost and neural networks, compared with ADMIXTURE
- **Uncertainty:** estimates with intervals instead of exact percentages

**Tools:** Python, PLINK 2, DuckDB, Polars, scikit-learn and PyTorch.

## Research questions

1. Which ML methods estimate ancestry best?
2. Can the estimates come with well-calibrated uncertainty?
3. What resolution is realistic within Europe, where populations overlap?
