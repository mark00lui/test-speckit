#ifndef CONFIG_H
#define CONFIG_H

// Forward declaration
struct AppConfig;

/**
 * @brief Loads the application configuration.
 * @param config Pointer to an AppConfig struct to be filled.
 * @return 0 on success, -1 on failure.
 */
int config_load(struct AppConfig *config);

/**
 * @brief Gets the current application configuration.
 * @return A constant pointer to the AppConfig struct.
 */
const struct AppConfig* config_get(void);


#endif // CONFIG_H
