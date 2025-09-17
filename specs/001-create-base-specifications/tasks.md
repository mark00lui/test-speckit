# Tasks: Redundant Application Framework

**Input**: Design documents from `/specs/001-create-base-specifications/`
**Prerequisites**: plan.md (required), research.md, data-model.md, contracts/

## Path Conventions
- Paths are relative to a new `rg650v-app/` directory that will be created inside the `Projects/` directory of the QuecOpen SDK.

## Phase 3.1: Setup
- [ ] T001 Create the project directory structure: `rg650v-app/src`, `rg650v-app/include`.
- [ ] T002 Create a basic `rg650v-app/Makefile` for the project, including placeholders for source files.

## Phase 3.2: Core Implementation (Headers & Data Models)
- [ ] T003 [P] Create `rg650v-app/include/config.h` with the `AppConfig` struct definition.
- [ ] T004 [P] Create `rg650v-app/include/task_scheduler.h` with `Task` struct, `TaskFunction` typedef, and scheduler function declarations.
- [ ] T005 [P] Create `rg650v-app/include/logger.h` with logger function declarations.
- [ ] T006 [P] Create `rg650v-app/include/cellular_monitor.h` with the `CellularMetrics` struct and monitor function declarations.
- [ ] T007 [P] Create `rg650v-app/include/connection_manager.h` with the `NetworkState` enum and manager function declarations.

## Phase 3.3: Core Implementation (Source Files)
- [ ] T008 [P] Implement `rg650v-app/src/logger.c` to handle logging to the UART console. Depends on T005.
- [ ] T009 [P] Implement `rg650v-app/src/config.c` to load default configuration values into the `AppConfig` struct. Depends on T003.
- [ ] T010 Implement `rg650v-app/src/task_scheduler.c` to manage a list of tasks to be run at intervals. Depends on T004.
- [ ] T011 Implement `rg650v-app/src/cellular_monitor.c`. This will require placeholder/mock functions for the Quectel SDK calls to get signal metrics. Depends on T006, T008.
- [ ] T012 Implement `rg650v-app/src/connection_manager.c` to manage the network state based on metrics. This includes the core fallback and recovery logic. Depends on T006, T007, T008.

## Phase 3.4: Integration
- [ ] T013 Implement `rg650v-app/src/main.c`. This file will initialize all modules (logger, config, scheduler, monitor, manager) and start the main application loop by calling `task_scheduler_run()`. Depends on T008, T009, T010, T011, T012.
- [ ] T014 Update `rg650v-app/Makefile` to include all the new source files (`.c`) for compilation. Depends on T013.

## Phase 3.5: Polish & Validation
- [ ] T015 [P] Enhance logging in all modules to provide clear output for state changes and errors as described in `quickstart.md`.
- [ ] T016 [P] Add robust error handling for all initialization functions and SDK calls.
- [ ] T017 Perform final integration testing on the device, verifying the log output matches the scenarios in `quickstart.md` (5G to 4G fallback, and 4G to 5G recovery).

## Dependencies
- Header file tasks (T003-T007) should be done before source file implementation (T008-T012).
- `logger.c` (T008) and `config.c` (T009) can be implemented early.
- `task_scheduler.c` (T010) is a core component.
- `cellular_monitor.c` (T011) and `connection_manager.c` (T012) depend on the core modules.
- `main.c` (T013) depends on all other modules.
- `Makefile` (T014) must be updated after all source files are created.

## Parallel Example
```
# The header files can be created in parallel:
Task: "T003 [P] Create rg650v-app/include/config.h with the AppConfig struct definition."
Task: "T004 [P] Create rg650v-app/include/task_scheduler.h with Task struct, TaskFunction typedef, and scheduler function declarations."
Task: "T005 [P] Create rg650v-app/include/logger.h with logger function declarations."
Task: "T006 [P] Create rg650v-app/include/cellular_monitor.h with the CellularMetrics struct and monitor function declarations."
Task: "T007 [P] Create rg650v-app/include/connection_manager.h with the NetworkState enum and manager function declarations."

# The initial, independent source files can also be implemented in parallel:
Task: "T008 [P] Implement rg650v-app/src/logger.c to handle logging to the UART console."
Task: "T009 [P] Implement rg650v-app/src/config.c to load default configuration values into the AppConfig struct."
```
