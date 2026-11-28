# Architecture Decisions

## Monorepo Structure Rationale

### Why Monorepo?
- **Single source of truth** for all portfolio projects
- **Easier navigation** for recruiters/reviewers
- **Atomic commits** across related projects
- **Shared tooling** (linting, formatting, CI/CD)

### Folder Organization Principles

1. **Domain-first grouping** (dsa/, python-ai/, android/)
2. **Language-second** within domain (c/, java/, cpp/)
3. **Concept-third** (linked-lists/, arrays/, patterns/)
4. **Project-last** (descriptive kebab-case names)

### Naming Conventions

| Level | Convention | Example |
|-------|------------|---------|
| Domain | lowercase, plural | `dsa`, `android`, `python-ai` |
| Language | lowercase | `c`, `java`, `cpp`, `kotlin` |
| Concept | lowercase, hyphenated | `linked-lists`, `bit-manipulation` |
| Project | lowercase, hyphenated, descriptive | `doubly-linkedlist`, `cvfs-custom-virtual-fs` |

### Repository Consolidation Strategy

**Original**: 63 separate repos
**Consolidated**: 1 monorepo + 6 pinned showcase repos

**Archived repos**: All 63 original repos archived (read-only)
**Active**: This monorepo + 6 best individual repos for GitHub pins

### CI/CD Strategy

- **Monorepo**: Single workflow with path-based triggers
- **Showcase repos**: Individual workflows for demo deployments
- **Documentation**: GitHub Pages from `/docs`

---

## Technology Choices

### DSA Implementations
- **C**: Systems-level understanding, memory management
- **Java**: OOP patterns, generics, collections framework
- **C++**: STL usage, templates, RAII

### Android
- **Kotlin**: Modern Android development
- **XML + ViewBinding**: Current codebase
- **Migration path**: Jetpack Compose for new components

### Python AI/ML (Planned)
- **scikit-learn**: Classical ML baseline
- **PyTorch**: Deep learning research
- **TensorFlow/Keras**: Production deployment
- **MLflow**: Experiment tracking
- **FastAPI**: Model serving

### Spring Boot
- **Maven**: Build tool (existing)
- **JPA/Hibernate**: ORM
- **H2/PostgreSQL**: Database
- **Spring Security**: Auth (planned)

---

## Trade-offs Accepted

| Decision | Trade-off | Mitigation |
|----------|-----------|------------|
| Monorepo | Large clone size | Shallow clones, sparse checkout |
| Archive old repos | Lose individual repo stars/history | Keep 6 showcase repos active |
| No submodules | Simpler mental model | Single commit history |
| Flat docs/ | Easy GitHub Pages | May need restructuring later |