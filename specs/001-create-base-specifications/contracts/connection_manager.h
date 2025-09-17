#ifndef CONNECTION_MANAGER_H
#define CONNECTION_MANAGER_H

// Forward declaration of structs to avoid circular dependencies
struct CellularMetrics;
enum NetworkState;

/**
 * @brief Initializes the connection manager.
 * @return 0 on success, -1 on failure.
 */
int connection_manager_init(void);

/**
 * @brief Starts the cellular data connection.
 * @return 0 on success, -1 on failure.
 */
int connection_manager_start(void);

/**
 * @brief Stops the cellular data connection.
 * @return 0 on success, -1 on failure.
 */
int connection_manager_stop(void);

/**
 * @brief Gets the current network state.
 * @return The current NetworkState enum value.
 */
enum NetworkState connection_manager_get_state(void);

/**
 * @brief Updates the connection state based on cellular metrics.
 * This function is the core of the fallback logic.
 * @param metrics The latest cellular metrics.
 */
void connection_manager_update_state(const struct CellularMetrics *metrics);

#endif // CONNECTION_MANAGER_H
