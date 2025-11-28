#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_TASK_NAME 100

typedef enum {
    HIGH,
    MEDIUM,
    LOW
} Priority;

typedef enum {
    PENDING,
    IN_PROGRESS,
    COMPLETED
} Status;

typedef struct {
    int task_id;
    char task_name[MAX_TASK_NAME];
    Priority priority;
    char deadline[MAX_TASK_NAME];
    Status status;
} Task;

Task tasks[MAX_TASKS];
int task_count = 0;

void add_task() {
    // Add task implementation
}

void view_tasks() {
    // View tasks implementation
}

void update_task() {
    // Update task implementation
}

void delete_task() {
    // Delete task implementation
}

void sort_tasks() {
    // Sort tasks implementation
}

void search_task() {
    // Search task implementation
}

int main() {
    int choice;
    while (1) {
        printf("Task Manager\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Update Task\n");
        printf("4. Delete Task\n");
        printf("5. Sort Tasks\n");
        printf("6. Search Task\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_task();
                break;
            case 2:
                view_tasks();
                break;
            case 3:
                update_task();
                break;
            case 4:
                delete_task();
                break;
            case 5:
                sort_tasks();
                break;
            case 6:
                search_task();
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}