#include <stdio.h>
#include <string.h>
#include "assignment.h"

int addAssignment(Assignment assignments[], int *count) {

    if (*count >= MAX_ASSIGNMENTS) {
        printf("Assignment limit reached!\n");
        return 0;
    }

    Assignment *a = &assignments[*count];

    a->id = *count + 1;

    printf("\nEnter assignment title: ");
    scanf(" %[^\n]", a->title);

    printf("Enter subject: ");
    scanf(" %[^\n]", a->subject);

    printf("Enter description: ");
    scanf(" %[^\n]", a->description);

    printf("Enter deadline (DD-MM-YYYY): ");
    scanf(" %[^\n]", a->deadline);

    printf("Enter priority (1 = High, 2 = Medium, 3 = Low): ");
    scanf("%d", &a->priority);

    a->completed = 0;

    (*count)++;

    printf("\nAssignment added successfully!\n");
    return 1;
}

void viewAssignments(Assignment assignments[], int count) {

    if (count == 0) {
        printf("\nNo assignments found.\n");
        return;
    }

    printf("\n========== ALL ASSIGNMENTS ==========\n");

    for (int i = 0; i < count; i++) {

        printf("\nID          : %d", assignments[i].id);
        printf("\nTitle       : %s", assignments[i].title);
        printf("\nSubject     : %s", assignments[i].subject);
        printf("\nDescription : %s", assignments[i].description);
        printf("\nDeadline    : %s", assignments[i].deadline);

        printf("\nPriority    : ");

        if (assignments[i].priority == 1)
            printf("High");
        else if (assignments[i].priority == 2)
            printf("Medium");
        else if (assignments[i].priority == 3)
            printf("Low");
        else
            printf("Invalid");

        printf("\nStatus      : ");

        if (assignments[i].completed == 1)
            printf("Completed");
        else
            printf("Pending");

        printf("\n-------------------------------------\n");
    }
}

void searchAssignment(Assignment assignments[], int count) {

    if (count == 0) {
        printf("\nNo assignments found.\n");
        return;
    }

    int id;

    printf("\nEnter assignment ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {

        if (assignments[i].id == id) {

            printf("\n========== ASSIGNMENT FOUND ==========\n");
            printf("ID          : %d\n", assignments[i].id);
            printf("Title       : %s\n", assignments[i].title);
            printf("Subject     : %s\n", assignments[i].subject);
            printf("Description : %s\n", assignments[i].description);
            printf("Deadline    : %s\n", assignments[i].deadline);

            printf("Priority    : ");

            if (assignments[i].priority == 1)
                printf("High\n");
            else if (assignments[i].priority == 2)
                printf("Medium\n");
            else if (assignments[i].priority == 3)
                printf("Low\n");
            else
                printf("Invalid\n");

            printf("Status      : ");

            if (assignments[i].completed == 1)
                printf("Completed\n");
            else
                printf("Pending\n");

            printf("======================================\n");

            return;
        }
    }

    printf("\nAssignment with ID %d not found.\n", id);
}

int updateAssignment(Assignment assignments[], int count) {

    if (count == 0) {
        printf("\nNo assignments found.\n");
        return 0;
    }

    int id;

    printf("\nEnter assignment ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {

        if (assignments[i].id == id) {

            Assignment *a = &assignments[i];

            printf("\nAssignment found!\n");

            printf("\nEnter new title: ");
            scanf(" %[^\n]", a->title);

            printf("Enter new subject: ");
            scanf(" %[^\n]", a->subject);

            printf("Enter new description: ");
            scanf(" %[^\n]", a->description);

            printf("Enter new deadline (DD-MM-YYYY): ");
            scanf(" %[^\n]", a->deadline);

            printf("Enter new priority (1 = High, 2 = Medium, 3 = Low): ");
            scanf("%d", &a->priority);

            printf("\nAssignment updated successfully!\n");

            return 1;
        }
    }

    printf("\nAssignment with ID %d not found.\n", id);
    return 0;
}

int deleteAssignment(Assignment assignments[], int *count) {

    if (*count == 0) {
        printf("\nNo assignments found.\n");
        return 0;
    }

    int id;
    int found = 0;

    printf("\nEnter assignment ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < *count; i++) {

        if (assignments[i].id == id) {

            found = 1;

            // Shift all elements after the deleted assignment
            for (int j = i; j < *count - 1; j++) {
                assignments[j] = assignments[j + 1];
            }

            (*count)--;

            printf("\nAssignment deleted successfully!\n");

            return 1;
        }
    }

    if (!found) {
        printf("\nAssignment with ID %d not found.\n", id);
        return 0;
    }
}

int markCompleted(Assignment assignments[], int count) {

    if (count == 0) {
        printf("\nNo assignments found.\n");
        return 0;
    }

    int id;

    printf("\nEnter assignment ID to mark as completed: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {

        if (assignments[i].id == id) {

            if (assignments[i].completed == 1) {
                printf("\nAssignment is already completed.\n");
                return 1;
            }

            assignments[i].completed = 1;

            printf("\nAssignment marked as completed!\n");
            return 1;
        }
    }

    printf("\nAssignment with ID %d not found.\n", id);
    return 0;
}