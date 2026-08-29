#include <stdio.h>
#include "assignment.h"

int main() {

    Assignment assignments[MAX_ASSIGNMENTS];
    int count = 0;
    int choice;

    while (1) {

        printf("\n===== ASSIGNMENT ORGANIZER =====\n");
        printf("1. Add Assignment\n");
        printf("2. View Assignments\n");
        printf("3. Search Assignment\n");
        printf("4. Update Assignment\n");
        printf("5. Delete Assignment\n");
        printf("6. Mark Assignment Completed\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addAssignment(assignments, &count);
                break;

            case 2:
                viewAssignments(assignments, count);
                break;

            case 3:
                searchAssignment(assignments, count);
                break;

            case 4:
                updateAssignment(assignments, count);
                break;

            case 5:
                deleteAssignment(assignments, &count);
                break;

            case 6:
                markCompleted(assignments, count);
                break;

            case 7:
                printf("Exiting Assignment Organizer...\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}