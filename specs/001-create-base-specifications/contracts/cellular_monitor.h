#ifndef CELLULAR_MONITOR_H
#define CELLULAR_MONITOR_H

// Forward declaration of structs to avoid circular dependencies
struct CellularMetrics;

/**
 * @brief Initializes the cellular monitor.
 * @return 0 on success, -1 on failure.
 */
int cellular_monitor_init(void);

/**
 * @brief Performs a single check of the cellular metrics.
 * This function is intended to be called by the task scheduler.
 */
void cellular_monitor_check(void);

/**
 * @brief Gets the latest collected cellular metrics.
 * @param metrics Pointer to a CellularMetrics struct to be filled.
 * @return 0 on success, -1 if no metrics are available.
 */
int cellular_monitor_get_metrics(struct CellularMetrics *metrics);

#endif // CELLULAR_MONITOR_H
