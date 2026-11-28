# Android Architecture Guide

## Project Overview

This section documents the architecture patterns used across Android projects in this portfolio.

---

## Apps Architecture

### 1. Swad Restaurant App (`android/apps/swad-restaurant-app/`)

**Pattern**: MVC with SQLite
```
Activities/
├── MainActivity          # Entry point, navigation
├── LoginActivity         # Authentication
├── MenuActivity          # Restaurant menu display
├── CartActivity          # Order management
└── OrderHistoryActivity  # Past orders

Database/
├── DatabaseHelper        # SQLiteOpenHelper
├── UserTable             # User CRUD
├── MenuTable             # Menu items
└── OrderTable            # Order persistence

Adapters/
├── MenuAdapter           # RecyclerView for menu
├── CartAdapter           # RecyclerView for cart
└── OrderAdapter          # RecyclerView for history
```

**Key Components**:
- SQLite for local persistence
- RecyclerView for lists
- SharedPreferences for session
- Intent-based navigation

---

### 2. Android Playlist Demo (`android/apps/android-playlist-demo/`)

**Pattern**: Service + MediaPlayer/ExoPlayer
```
Services/
├── MediaPlaybackService  # Foreground service for playback
├── MediaNotification     # MediaStyle notification

Activities/
├── MainActivity          # Playlist display
├── PlayerActivity        # Full-screen player

Adapters/
├── PlaylistAdapter       # Song list
└── QueueAdapter          # Playback queue

Models/
├── Song                  # Media metadata
└── Playlist              # Collection of songs
```

**Key Components**:
- MediaSessionCompat for media controls
- ExoPlayer for advanced playback
- MediaBrowserService for Android Auto
- Foreground service with notification

---

### 3. Interactive App (`android/apps/interactive-app/`)

**Pattern**: Component Showcase
```
Activities/
├── MainActivity          # Component selector
├── AnimationDemoActivity # Property/View animations
├── GestureDemoActivity   # Touch/gesture handling
├── CanvasDemoActivity    # Custom drawing
└── TransitionDemoActivity # Shared element transitions

Views/
├── CustomView            # Custom drawing examples
└── InteractiveButton     # Touch feedback demo
```

---

### 4. App by WebView (`android/apps/app-by-webview/`)

**Pattern**: WebView Wrapper
```
Activities/
├── MainActivity          # WebView configuration
├── WebChromeClientImpl   # JS alerts, progress
└── WebViewClientImpl     # Navigation handling

Features/
├── JavaScript Bridge     # Native ↔ Web communication
├── Offline Caching       # Cache manifest
└── File Upload/Download  # WebView file handling
```

---

## Components Architecture (`android/components/`)

Each component is a **standalone demo** demonstrating a specific Android concept.

| Component | Pattern | Key Learning |
|-----------|---------|--------------|
| Alert Dialog Box | DialogFragment | Material dialogs, callbacks |
| Customized AlertBox | Custom Dialog | Custom layout, styling |
| Day21 Photo Frame | ImageView + Transform | Scale, rotate, matrix |
| Day22 ListView | ListView + Adapter | Legacy list, ViewHolder |
| Day22 Project2 | Activity + Intent | Inter-activity communication |
| Implicit Intent | Intent Resolution | ACTION_VIEW, ACTION_SEND |
| Signup | Form Validation | EditText, TextWatcher |
| Signup Database | Room/SQLite | DAO, Entity, Database |
| Splash Screen | Launcher Theme | Cold start optimization |
| View Binding | ViewBinding | Type-safe view access |

---

## Common Patterns Across Projects

### Dependency Injection (Manual)
```kotlin
// App-level singleton
class App : Application() {
    companion object {
        lateinit var instance: App
            private set
    }
    override fun onCreate() {
        super.onCreate()
        instance = this
    }
}
```

### RecyclerView Adapter Pattern
```kotlin
class GenericAdapter<T, VH : RecyclerView.ViewHolder>(
    private val items: List<T>,
    private val bind: (VH, T) -> Unit
) : RecyclerView.Adapter<VH>() {
    override fun onBindViewHolder(holder: VH, position: Int) {
        bind(holder, items[position])
    }
}
```

### Database Helper Pattern
```kotlin
class DatabaseHelper(context: Context) : SQLiteOpenHelper(
    context, DATABASE_NAME, null, DATABASE_VERSION
) {
    override fun onCreate(db: SQLiteDatabase) {
        db.execSQL(CREATE_TABLE_SQL)
    }
}
```

---

## Migration Path to Modern Android

| Current | Target | Effort |
|---------|--------|--------|
| Java + XML | Kotlin + XML | Low |
| ViewBinding | Jetpack Compose | Medium |
| SQLiteOpenHelper | Room | Medium |
| AsyncTask/Thread | Coroutines/Flow | Medium |
| LiveData | StateFlow | Low |
| NavigationComponent | Compose Navigation | High |

### Recommended First Steps
1. Convert new components to **Kotlin + ViewBinding**
2. Add **Room** for new database work
3. Use **Coroutines** for async operations
4. Experiment with **Compose** in `interactive-app`

---

## Build & Run

```bash
# Open in Android Studio
# File → Open → select project folder
# Build → Make Project (Ctrl+F9)
# Run → Run 'app' (Shift+F10)
```

### Gradle Configuration
All projects use:
- `minSdk 24`
- `targetSdk 34`
- `compileSdk 34`
- `kotlinOptions.jvmTarget = "1.8"`

---

## Testing Strategy (Planned)

| Layer | Tool | Coverage Target |
|-------|------|-----------------|
| Unit | JUnit + MockK | 70% |
| Integration | Room Test + Truth | 50% |
| UI | Espresso + Compose Test | 30% |
| E2E | UIAutomator | Critical paths |

---

## Resources

- [Android Architecture Guide](https://developer.android.com/topic/architecture)
- [Guide to App Architecture](https://developer.android.com/jetpack/guide)
- [Modern Android Development](https://developer.android.com/modern-android-development)