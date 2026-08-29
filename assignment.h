#ifndef ASSIGNMENT_H
#define ASSIGNMENT_H

#define MAX_ASSIGNMENTS 100

typedef struct {
    int id;
    char title[100];
    char subject[50];
    char description[200];
    char deadline[20];
    int priority;
    int completed;
} Assignment;

void addAssignment(Assignment assignments[], int *count);
void viewAssignments(Assignment assignments[], int count);
void searchAssignment(Assignment assignments[], int count);
void updateAssignment(Assignment assignments[], int count);
void deleteAssignment(Assignment assignments[], int *count);
void markCompleted(Assignment assignments[], int count);

#endif