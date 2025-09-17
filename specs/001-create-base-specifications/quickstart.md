# Quickstart Guide: Redundant Application Framework

## 1. Overview

This guide provides the steps to compile and run the framework on the Quectel RG650V target device. It assumes you have the QuecOpen SDK environment correctly set up.

## 2. Project Structure

The final project will be structured as follows within the QuecOpen SDK:

```
Projects/
└── rg650v-app/
    ├── src/
    │   ├── main.c
    │   ├── cellular_monitor.c
    │   ├── connection_manager.c
    │   ├── task_scheduler.c
    │   ├── logger.c
    │   └── config.c
    ├── include/
    │   ├── cellular_monitor.h
    │   ├── connection_manager.h
    │   ├── task_scheduler.h
    │   ├── logger.h
    │   ├── config.h
    │   └── data_model.h
    └── Makefile
```

## 3. Compilation

1.  **Place Source Files**: Copy the source and header files into the directories shown above.
2.  **Update Makefile**: Add the new `.c` files (`cellular_monitor.c`, `connection_manager.c`, etc.) to the `Makefile` used by the QuecOpen build system.
3.  **Build**: From the root of the SDK, run the standard build command (e.g., `make`). The output will be an executable firmware image to be flashed onto the RG650V module.

## 4. Execution

1.  **Flash Firmware**: Flash the compiled firmware image to the device.
2.  **Connect to UART**: Connect to the device's debug UART port using a terminal emulator (e.g., PuTTY, minicom) to view the log output.
3.  **Run**: The application will start automatically on boot.

## 5. Expected Output

Upon successful execution, you should see log messages on the UART terminal similar to this:

```
[INFO] Logger initialized.
[INFO] Configuration loaded.
[INFO] Task Scheduler initialized.
[INFO] Cellular Monitor initialized.
[INFO] Connection Manager initialized.
[INFO] Starting application main loop...
[INFO] Network State: CONNECTED_5G
[INFO] Metrics: RSRP=-85, RSRQ=-12, SINR=22, REG=Registered, NET=5G-NSA
[INFO] Metrics: RSRP=-86, RSRQ=-13, SINR=21, REG=Registered, NET=5G-NSA
...
```

If the 5G signal degrades, the logs will show the fallback process:

```
[WARN] 5G signal degraded. RSRP=-101. Initiating fallback to 4G.
[INFO] Network State: FALLBACK_INITIATED
[INFO] Stopping 5G connection...
[INFO] Starting 4G connection...
[INFO] Network State: CONNECTED_4G
[INFO] Metrics: RSRP=-95, RSRQ=-16, SINR=15, REG=Registered, NET=LTE
```
