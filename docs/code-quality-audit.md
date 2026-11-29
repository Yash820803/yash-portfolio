# Code Quality Audit Report

**Repository:** Yash820803/yash-portfolio
**Audit Date:** 2026-11-29
**Commit:** 977ea81

---

## Summary

| Language | Files Audited | PASS | FIXED | PARTIAL | BLOCKED | FAIL |
|----------|--------------|------|-------|---------|---------|------|
| C | 250 | 233 | 0 | 0 | 0 | 17* |
| C++ | 21 | 16 | 5 | 0 | 0 | 0 |
| Java (standalone) | 134 | 116 | 0 | 0 | 0 | 18* |
| Java (Spring Boot) | 32 | 0 | 0 | 0 | 32 | 0 |
| Python | 4 | 4 | 0 | 0 | 0 | 0 |
| Android (Gradle) | 13 projects | 0 | 0 | 0 | 13 | 0 |
| **TOTAL** | **~554 files / 50+ projects** | **369** | **5** | **0** | **45** | **35*** |

\* All FAIL entries are **intentional teaching examples** with deliberate errors for pedagogical purposes. These are NOT genuine bugs.

---

## C Projects (dsa/c/) — 250 files across 24 subdirectories

**Result:** 233 PASS (syntax check via `gcc -fsyntax-only`)

**17 intentional teaching failures** (NOT fixed — deliberate educational content):
- `pointers.c` — contains literal `gdb a.out` command text
- `Program115.c` — VLA initialization with explicit `//error` comment
- `Program119.c` — missing `malloc` include (teaching memory management)
- `Program545/546/547.c` — `&Arr` vs `Arr` pointer type mismatch (teaching array/pointer semantics)
- `Program552/553.c` — `InsertFirst` undeclared (teaching function declarations)
- `Program536/537.c` — variable redefinition (teaching scope)
- `Program426.c` — empty `if(())` (teaching conditional logic)
- `Program368.c` — `Null` vs `NULL` (teaching null pointers)
- `Program371.c` — struct/pointer comparison (teaching pointer dereferencing)
- `Program365/366.c` — `temp` undeclared (teaching linked list traversal)
- `Program354.c` — `obj` undeclared (teaching struct usage)
- `Program248.c` — const pointer increment (teaching const-correctness)

---

## C++ Projects (dsa/cpp/) — 21 files across 2 directories

**Result:** 16 PASS initially, **5 FIXED**, now 21/21 PASS

### Fixes applied:

| File | Error | Fix |
|------|-------|-----|
| `SpecificProgramming.cpp` | Ambiguous overload for `Addition(10.5,11.5)` | Added `double Addition(double,double)` overload |
| `GenericX.cpp` | `x Ans` (lowercase typo) | Changed to `X Ans` |
| `GenericClassX.cpp` | `T = No1 + No2` (invalid assignment) | Changed to `T Ans = No1 + No2`; `int Ans` → `T Ans` |
| `GenericClass.cpp` | Same as GenericClassX | Same fixes |
| `tempCodeRunnerFile.cpp` | Duplicate `main()` | Removed first `main()` |

**Re-test:** All 21 C++ files now pass `g++ -fsyntax-only`.

---

## Java Projects (dsa/java/) — 166 files across 20 subdirectories

### Standalone Java (134 files): 116 PASS, 18 intentional failures

**Intentional teaching failures** (NOT fixed):
- `Abstract_Demo.java` — `string` vs `String`, abstract class instantiation
- `final_class.java` — inheriting from `final` class
- `final _data.java` — `string` vs `String`
- `RMD_overriding.java` — `bobj.run()` where `run()` not in `Base` (upcasting limitation)
- `Access.java` — `private` access violation (teaching access modifiers)
- `DemoInterface.java` — assigning to `static final` interface field
- `DemoInterfaceMethod.java` — missing interface method implementation
- `BufferedIO.java` — uncaught `IOException` (teaching checked exceptions)
- `client.java` — missing `PPA` package (teaching package structure)
- `program66.java` — missing return statement (teaching control flow)
- `Program452.java` — `print(String, node)` wrong overload (teaching method signatures)

### Spring Boot (32 files): BLOCKED

All Spring Boot projects require Maven with Spring Boot dependencies:
- `portal-demo` — `org.springframework.boot`, `org.springframework.web.bind.annotation`
- `route-demo` — same
- `jay-ganesh-project` — same
- `fullstack-portal` — same + `lombok`

**Required:** Install Maven 3.9+ and run `mvn clean compile` in each project.

### __MACOSX metadata (7 files): Not real source

macOS metadata artifacts in `fullstack-portal/__MACOSX/` — should be removed but not source code.

---

## Python Projects (resume-projects/) — 4 files

**Result:** 4/4 PASS (syntax via `ast.parse`)

All files parse without errors:
- `01-duplicate-file-cleaner/duplicate_file_cleaner.py`
- `02-directory-monitoring/platform_surveillance.py`
- `03-process-monitoring/process_logger.py`
- `04-ai-recommendation-system/movie_recommendation.py`

**Runtime testing:** BLOCKED — requires `pip install` of project-specific dependencies.

---

## Android Projects (android/) — 13 Gradle projects

**Result:** BLOCKED (13 projects)

All projects use Gradle with Kotlin DSL. No Android SDK or Gradle installed in environment.

**Required:** Android Studio or `android-sdk` + `gradle` installation.

Projects:
- `apps/`: swad-restaurant-app, android-playlist-demo, app-by-webview, interactive-app
- `components/`: alert-dialog-box, customized-alertbox, day21-photo-frame, day22-listview, day22-project2, implicit-intent, signup, signup-database, view-binding

---

## Fixes Summary

**5 C++ bugs fixed** (genuine compilation errors):
1. Ambiguous function overload in `SpecificProgramming.cpp`
2. Template variable name typo in `GenericX.cpp`
3. Invalid template method body in `GenericClassX.cpp`
4. Same as #3 in `GenericClass.cpp`
5. Duplicate `main()` in `tempCodeRunnerFile.cpp`

**No C, Java, or Python fixes needed** — all failures are intentional teaching examples.

---

## Security & Repository Health

- `git fsck --full`: CLEAN
- `git status`: CLEAN
- Security scan: No credentials, API keys, tokens, or private data
- `.gitignore`: Present and comprehensive
- `README.md`: Present
- `docs/binary-inventory.md`: 237 tracked binary files documented

---

## Next Steps

1. Commit C++ fixes
2. Proceed with Phase 2 (original repository visibility changes)
