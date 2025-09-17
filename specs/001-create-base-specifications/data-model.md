# Phase 1: Data Model & Contracts

## Data Model

This document defines the core data structures for the Redundant Application Framework. These will typically be defined in C `structs` within the application's header files.

### 1. `CellularMetrics`

Represents the set of parameters collected during each monitoring cycle.

```c
// In cellular_monitor.h

typedef struct {
    // Reference Signal Received Power (in dBm)
    int rsrp;

    // Reference Signal Received Quality (in dB)
    int rsrq;

    // Signal to Interference-plus-Noise Ratio (in dB)
    int sinr;

    // Bit Error Rate
    float ber;

    // Network registration status
    char registration_status[32]; // e.g., "Registered, home network"

    // Current network type
    char network_type[8]; // e.g., "5G-NSA", "LTE"
} CellularMetrics;
```

### 2. `NetworkState`

Represents the current state of the network connection.

```c
// In connection_manager.h

typedef enum {
    STATE_DISCONNECTED,
    STATE_CONNECTING,
    STATE_CONNECTED_5G,
    STATE_CONNECTED_4G,
    STATE_FALLBACK_INITIATED,
    STATE_ERROR
} NetworkState;
```

### 3. `AppConfig`

Holds the application's configuration, including thresholds for network fallback.

```c
// In config.h

typedef struct {
    // RSRP threshold to trigger fallback (e.g., -100 dBm)
    int fallback_rsrp_threshold;

    // RSRQ threshold to trigger fallback (e.g., -20 dB)
    int fallback_rsrq_threshold;

    // RSRP threshold to trigger recovery to 5G (e.g., -95 dBm)
    int recovery_rsrp_threshold;

    // Monitoring interval in seconds
    int monitor_interval_sec;
} AppConfig;

```

### 4. `Task`

Represents a single task to be managed by the scheduler.

```c
// In task_scheduler.h

// Define a function pointer type for the task function
typedef void (*TaskFunction)(void);

typedef struct {
    // Pointer to the function to be executed
    TaskFunction function;

    // Time in seconds between executions
    int interval_sec;

    // Timestamp of the last execution
    long last_execution_time;

    // Is the task enabled
    bool enabled;
} Task;
```
