#ifndef TASK_SCHEDULER_H
#define TASK_SCHEDULER_H

#include <stdbool.h>

#define MAX_TASKS 10

// Define a function pointer type for the task function
typedef void (*TaskFunction)(void);

/**
 * @brief Initializes the task scheduler.
 */
void task_scheduler_init(void);

/**
 * @brief Adds a new task to the scheduler.
 * @param function The function to be executed.
 * @param interval_sec The interval in seconds between executions.
 * @return The ID of the task, or -1 on failure.
 */
int task_scheduler_add_task(TaskFunction function, int interval_sec);

/**
 * @brief Runs the scheduler. This should be called in a loop.
 */
void task_scheduler_run(void);

#endif // TASK_SCHEDULER_H
