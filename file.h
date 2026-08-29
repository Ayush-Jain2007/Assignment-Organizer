#ifndef FILE_H
#define FILE_H

#include "assignment.h"

#define DATA_FILE "data/assignments.dat"

int saveAssignments(Assignment assignments[], int count);
int loadAssignments(Assignment assignments[], int *count);

#endif