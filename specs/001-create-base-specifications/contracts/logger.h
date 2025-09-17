#ifndef LOGGER_H
#define LOGGER_H

/**
 * @brief Initializes the logger.
 * @return 0 on success, -1 on failure.
 */
int logger_init(void);

/**
 * @brief Logs an informational message.
 * @param format The format string.
 * @param ... The arguments for the format string.
 */
void log_info(const char *format, ...);

/**
 * @brief Logs an error message.
 * @param format The format string.
 * @param ... The arguments for the format string.
 */
void log_error(const char *format, ...);

#endif // LOGGER_H
