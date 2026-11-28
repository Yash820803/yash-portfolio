# Python AI/ML Guide

## Project Structure Overview

```
python-ai/
├── ml-fundamentals/        # Classical ML algorithms from scratch
├── deep-learning/          # Neural networks & deep learning
├── nlp/                    # Natural Language Processing
├── computer-vision/        # Computer Vision projects
├── projects/               # End-to-end portfolio projects
├── data-science/           # EDA, feature engineering, competitions
└── tools-utils/            # ML utilities, deployment, tracking
```

---

## ML Fundamentals (`ml-fundamentals/`)

### Linear Regression
```
linear-regression/
├── from_scratch.py         # NumPy implementation
├── sklearn_version.py      # scikit-learn comparison
├── gradient_descent.py     # GD variants (batch, stochastic, mini-batch)
├── regularization.py       # Ridge, Lasso, ElasticNet
└── README.md               # Math, assumptions, metrics
```

**Key Concepts**: Cost function, gradient descent, normal equation, R², MSE, MAE

---

### Logistic Regression
```
logistic-regression/
├── from_scratch.py         # Sigmoid, log-loss, gradient descent
├── sklearn_version.py      # scikit-learn with regularization
├── multiclass.py           # OvR, Softmax
└── README.md               # Decision boundary, odds ratio
```

---

### Decision Trees
```
decision-trees/
├── from_scratch.py         # ID3, CART, Gini, Entropy
├── sklearn_version.py      # Tree visualization
├── ensemble_methods.py     # Random Forest, Gradient Boosting
└── README.md               # Pruning, feature importance
```

---

### Clustering
```
clustering/
├── kmeans.py               # K-Means, K-Means++
├── hierarchical.py         # Agglomerative, Divisive
├── dbscan.py               # Density-based
├── evaluation.py           # Silhouette, Davies-Bouldin
└── README.md               # When to use each
```

---

## Deep Learning (`deep-learning/`)

### Neural Networks Basics
```
neural-networks-basics/
├── perceptron.py           # Single neuron
├── mlp_numpy.py            # Multi-layer perceptron (NumPy)
├── mlp_pytorch.py          # PyTorch implementation
├── activation_functions.py # ReLU, Sigmoid, Tanh, Swish
├── backpropagation.py      # Manual backprop
└── README.md               # Universal approximation theorem
```

---

### CNN Image Classification
```
cnn-image-classification/
├── architectures/
│   ├── lenet.py            # LeNet-5
│   ├── alexnet.py          # AlexNet
│   ├── vgg.py              # VGG16/19
│   └── resnet.py           # ResNet18/50
├── training/
│   ├── train_cifar10.py    # CIFAR-10 baseline
│   ├── train_custom.py     # Custom dataset
│   └── transfer_learning.py # Pretrained models
├── techniques/
│   ├── data_augmentation.py
│   ├── batch_norm.py
│   └── dropout.py
└── README.md               # Conv layers, pooling, strides
```

---

### RNN/NLP
```
rnn-nlp/
├── vanilla_rnn.py          # Basic RNN
├── lstm.py                 # LSTM from scratch
├── gru.py                  # GRU
├── seq2seq.py              # Encoder-Decoder
├── attention.py            # Attention mechanism
└── README.md               # Vanishing gradients, BPTT
```

---

### Transfer Learning
```
transfer-learning/
├── feature_extraction.py   # Frozen backbone
├── fine_tuning.py          # Unfreeze top layers
├── domain_adaptation.py    # DANN, CORAL
└── README.md               # When to freeze vs fine-tune
```

---

## NLP (`nlp/`)

### Text Preprocessing
```
text-preprocessing/
├── tokenization.py         # Word, subword, character
├── stemming_lemmatization.py
├── stopwords.py
├── vectorization/
│   ├── tfidf.py
│   ├── count_vectorizer.py
│   └── word_embeddings.py  # Word2Vec, GloVe, FastText
└── README.md               # Pipeline design
```

---

### Sentiment Analysis
```
sentiment-analysis/
├── traditional/
│   ├── tfidf_logistic.py
│   ├── tfidf_svm.py
│   └── naive_bayes.py
├── deep_learning/
│   ├── lstm_sentiment.py
│   ├── bert_sentiment.py
│   └── distilbert_finetune.py
├── aspect_based.py         # ABSA
└── README.md               # Benchmarks, datasets
```

---

### Named Entity Recognition
```
named-entity-recognition/
├── bilstm_crf.py           # BiLSTM-CRF
├── bert_ner.py             # BERT token classification
├── spacy_ner.py            # spaCy pipeline
├── custom_entities.py      # Domain-specific NER
└── README.md               # IOB tagging, metrics
```

---

### Text Generation
```
text-generation/
├── ngram_lm.py             # N-gram language model
├── rnn_lm.py               # RNN language model
├── gpt_finetune.py         # GPT-2 fine-tuning
├── prompt_engineering.py   # Few-shot, chain-of-thought
└── README.md               # Perplexity, sampling strategies
```

---

## Computer Vision (`computer-vision/`)

### Image Classification
```
image-classification/
├── custom_dataset.py       # Folder structure, DataLoader
├── train_classifier.py     # Training loop, validation
├── evaluate.py             # Confusion matrix, ROC-AUC
├── grad_cam.py             # Visualization
└── README.md               # Transfer learning workflow
```

---

### Object Detection
```
object-detection/
├── yolo/
│   ├── yolo_v5.py
│   ├── yolo_v8.py
│   └── custom_training.py
├── faster_rcnn.py
├── ssd.py
├── evaluation.py           # mAP, IoU
└── README.md               # Anchor boxes, NMS
```

---

### Image Segmentation
```
image-segmentation/
├── unet.py                 # U-Net architecture
├── deeplab.py              # DeepLabV3+
├── mask_rcnn.py            # Instance segmentation
├── metrics.py              # Dice, IoU, pixel accuracy
└── README.md               # Semantic vs instance vs panoptic
```

---

## Projects (`projects/`)

### End-to-End ML Pipeline
```
end-to-end-ml-pipeline/
├── data/
│   ├── ingest.py           # Data collection
│   ├── validate.py         # Great Expectations
│   └── version.py          # DVC
├── features/
│   ├── engineer.py         # Feature store
│   └── select.py           # Feature importance
├── models/
│   ├── train.py            # MLflow tracking
│   ├── tune.py             # Optuna/Hyperopt
│   └── register.py         # Model registry
├── deploy/
│   ├── fastapi_serve.py    # REST API
│   ├── dockerfile
│   └── k8s_deploy.yaml
├── monitor/
│   ├── drift_detection.py  # Evidently
│   └── performance.py
├── pipeline/
│   ├── airflow_dag.py
│   └── kubeflow_pipeline.py
├── tests/
│   ├── test_data.py
│   ├── test_model.py
│   └── test_api.py
├── requirements.txt
├── pyproject.toml
└── README.md               # Architecture diagram, runbook
```

---

### Recommendation System
```
recommendation-system/
├── collaborative/
│   ├── matrix_factorization.py
│   ├── als.py              # Alternating Least Squares
│   └── neural_cf.py        # Neural Collaborative Filtering
├── content_based/
│   ├── tfidf_similarity.py
│   └── item_profiles.py
├   hybrid/
│   ├── weighted_hybrid.py
│   └── switching_hybrid.py
├── evaluation/
│   ├── precision_recall.py
│   ├── ndcg.py
│   └── coverage.py
├── deployment/
│   ├── real_time_api.py
│   └── batch_scoring.py
└── README.md               # Cold start, scalability
```

---

### Chatbot
```
chatbot/
├── rule_based/
│   ├── intent_classifier.py
│   └── dialogue_manager.py
├   retrieval_based/
│   ├── tfidf_retrieval.py
│   └── dense_retrieval.py  # Bi-encoder, Cross-encoder
├   generative/
│   ├── seq2seq_chatbot.py
│   ├── dialoGPT_finetune.py
│   └── llama_lora.py       # LoRA fine-tuning
├   evaluation/
│   ├── bleu_rouge.py
│   ├── human_eval.py
│   └── safety_filters.py
└── README.md               # RAG, context window, guardrails
```

---

### Predictive Analytics
```
predictive-analytics/
├── time_series/
│   ├── arima.py
│   ├── prophet.py
│   ├── lstm_forecast.py
│   └── transformer_forecast.py
├   tabular/
│   ├── xgboost_classifier.py
│   ├── lightgbm_regressor.py
│   ├── catboost.py
│   └── tabnet.py
├   explainability/
│   ├── shap_values.py
│   ├── lime_explanations.py
│   └── feature_importance.py
└── README.md               # Walk-forward validation, leakage
```

---

## Data Science (`data-science/`)

### Exploratory Data Analysis
```
exploratory-data-analysis/
├── automated/
│   ├── pandas_profiling.py
│   ├── sweetviz_report.py
│   └── ydata_profiling.py
├   manual/
│   ├── univariate.py
│   ├── bivariate.py
│   └── multivariate.py
├   visualization/
│   ├── matplotlib_seaborn.py
│   ├── plotly_interactive.py
│   └── missingno_patterns.py
└── README.md               # EDA checklist, report template
```

---

### Feature Engineering
```
feature-engineering/
├── numerical/
│   ├── scaling.py
│   ├── binning.py
│   └── polynomial.py
├   categorical/
│   ├── encoding.py         # One-hot, target, frequency
│   └   embedding.py        # Entity embeddings
├   datetime/
│   ├── extraction.py
│   └   cyclical.py
├   text/
│   ├── tfidf_features.py
│   └   embedding_features.py
├   selection/
│   ├── filter_methods.py
│   ├── wrapper_methods.py
│   └   embedded_methods.py
└── README.md               # Leakage prevention, pipeline
```

---

### Model Evaluation
```
model-evaluation/
├── metrics/
│   ├── classification.py
│   ├── regression.py
│   ├── ranking.py
│   └── probabilistic.py
├   validation/
│   ├── cross_validation.py
│   ├── stratified_kfold.py
│   ├── time_series_split.py
│   └   nested_cv.py
├   statistical_tests/
│   ├── mcnemar.py
│   ├── paired_ttest.py
│   └   bootstrap.py
└── README.md               # Metric selection guide
```

---

### Kaggle Competitions
```
kaggle-competitions/
├── tabular-playground/
│   ├── solution.py
│   └── ensemble.py
├   nlp-competition/
│   ├── preprocessing.py
│   └   model.py
├   cv-competition/
│   ├── augmentation.py
│   └   ensemble.py
└── README.md               # Competition writeups, rankings
```

---

## Tools & Utilities (`tools-utils/`)

### Data Preprocessing
```
data-preprocessing/
├── pipelines/
│   ├── sklearn_pipeline.py
│   ├── feature_engine_pipeline.py
│   └   custom_transformers.py
├   validation/
│   ├── great_expectations.py
│   └   pandera_schema.py
└── README.md               # Reproducible preprocessing
```

---

### Model Deployment
```
model-deployment/
├── serving/
│   ├── fastapi_model.py
│   ├── triton_inference.py
│   └   torchserve.py
├   containerization/
│   ├── dockerfile.cpu
│   ├── dockerfile.gpu
│   └   multistage.build
├   orchestration/
│   ├── kubernetes_deploy.yaml
│   ├── kserve_inferenceservice.yaml
│   └   airflow_model_retrain.py
└── README.md               # A/B testing, canary, rollback
```

---

### Experiment Tracking
```
experiment-tracking/
├── mlflow/
│   ├── tracking.py
│   ├── projects.py
│   ├── models.py
│   └   registry.py
├   wandb/
│   ├── sweep.py
│   └   artifacts.py
├   clearml/
│   └   pipeline.py
└── README.md               # Comparison, best practices
```

---

### Hyperparameter Tuning
```
hyperparameter-tuning/
├── optuna/
│   ├── study.py
│   ├── pruning.py
│   └   distributed.py
├   hyperopt/
│   └   tpe.py
├   ray_tune/
│   ├── population_based.py
│   └   bohb.py
├   search_spaces/
│   ├── ml_spaces.py
│   └   dl_spaces.py
└── README.md               # Budget allocation, early stopping
```

---

## Environment Setup

### Requirements by Category

**Core ML**:
```txt
numpy>=1.24
pandas>=2.0
scikit-learn>=1.3
scipy>=1.11
```

**Deep Learning**:
```txt
torch>=2.1
torchvision>=0.16
torchaudio>=2.1
tensorflow>=2.14  # optional
keras>=2.14
```

**NLP**:
```txt
transformers>=4.35
tokenizers>=0.15
datasets>=2.14
accelerate>=0.24
spacy>=3.7
```

**Computer Vision**:
```txt
opencv-python>=4.8
albumentations>=1.3
segmentation-models-pytorch>=0.3
ultralytics>=8.0  # YOLOv8
```

**Data Science**:
```txt
matplotlib>=3.7
seaborn>=0.13
plotly>=5.17
missingno>=0.5
ydata-profiling>=4.5
sweetviz>=3.0
```

**MLOps**:
```txt
mlflow>=2.8
optuna>=3.4
wandb>=0.16
evidently>=0.4
fastapi>=0.104
uvicorn>=0.24
docker>=6.1
```

**Testing**:
```txt
pytest>=7.4
pytest-cov>=4.1
hypothesis>=6.92
```

---

## Development Workflow

### 1. New Project Checklist
```bash
# Create project structure
mkdir -p python-ai/<domain>/<project>/{data,notebooks,src,tests,configs,docs}

# Initialize git
cd python-ai/<domain>/<project>
git init
echo "*.pyc\n__pycache__/\n.env\n.venv\n*.ipynb_checkpoints\nmodels/\ndata/raw\ndata/processed" > .gitignore

# Create virtual environment
python -m venv .venv
source .venv/bin/activate
pip install -U pip
pip install -r ../../../requirements/<category>.txt

# Initialize DVC (optional)
dvc init
```

### 2. Code Quality
```bash
# Format
black src/ tests/
isort src/ tests/

# Lint
ruff src/ tests/
mypy src/

# Test
pytest tests/ -v --cov=src --cov-report=term-missing
```

### 3. Documentation
- Every project: `README.md` with problem, approach, results, how to run
- Complex modules: docstrings (Google style)
- Notebooks: Clear markdown cells, outputs cleared before commit

---

## Portfolio Presentation

### For Each Project, Document:
1. **Problem Statement** - Business/technical context
2. **Dataset** - Source, size, features, license
3. **Approach** - Architecture, key decisions
4. **Results** - Metrics, comparisons, visualizations
5. **Reproducibility** - Commands to train/evaluate
6. **Limitations & Future Work**

### GitHub Profile README Integration
Add to root `README.md`:
```markdown
## 🤖 Python AI/ML Projects
| Project | Domain | Tech Stack | Status |
|---------|--------|------------|--------|
| End-to-End ML Pipeline | MLOps | PyTorch, MLflow, FastAPI, Docker | 🚧 In Progress |
| Sentiment Analysis | NLP | BERT, Transformers, FastAPI | 📋 Planned |
| Image Classification | CV | ResNet, PyTorch, Albumentations | 📋 Planned |
```

---

## Learning Path Recommendation

### Phase 1: Foundations (2-3 weeks)
1. `ml-fundamentals/linear-regression` → `logistic-regression` → `decision-trees` → `clustering`
2. `deep-learning/neural-networks-basics`
3. `data-science/exploratory-data-analysis`

### Phase 2: Specialization (4-6 weeks)
**Choose ONE track:**
- **NLP**: `nlp/text-preprocessing` → `sentiment-analysis` → `named-entity-recognition` → `text-generation`
- **CV**: `computer-vision/image-classification` → `object-detection` → `image-segmentation`
- **DL**: `deep-learning/cnn-image-classification` → `rnn-nlp` → `transfer-learning`

### Phase 3: Portfolio Projects (4-8 weeks)
1. `projects/end-to-end-ml-pipeline` (MANDATORY - shows engineering)
2. `projects/recommendation-system` OR `chatbot` OR `predictive-analytics`
3. 1-2 Kaggle competitions (`data-science/kaggle-competitions`)

### Phase 4: Production Skills (2-3 weeks)
1. `tools-utils/model-deployment` (FastAPI + Docker)
2. `tools-utils/experiment-tracking` (MLflow)
3. `tools-utils/hyperparameter-tuning` (Optuna)

---

## Resources

### Books
- *Hands-On ML with Scikit-Learn, Keras & TensorFlow* - Aurélien Géron
- *Deep Learning with Python* - François Chollet
- *Natural Language Processing with Transformers* - Tunstall et al.
- *Machine Learning Engineering* - Andriy Burkov

### Courses
- Fast.ai Practical Deep Learning
- CS231n (CV), CS224n (NLP) - Stanford
- Made With ML / Full Stack Deep Learning

### Practice Platforms
- Kaggle (competitions, datasets, notebooks)
- Papers With Code (SOTA implementations)
- Hugging Face (models, datasets, spaces)

---

## Next Steps

1. **Create first project**: `python-ai/ml-fundamentals/linear-regression/from_scratch.py`
2. **Add requirements files** per category
3. **Set up CI/CD** for Python projects (GitHub Actions)
4. **Document each completed project** in portfolio README