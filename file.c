#include <stdio.h>
#include "file.h"

int saveAssignments(Assignment assignments[], int count) {

    FILE *file = fopen(DATA_FILE, "wb");

    if (file == NULL) {
        printf("Error: Could not open data file for writing.\n");
        return 0;
    }

    if (fwrite(&count, sizeof(int), 1, file) != 1) {
        printf("Error: Could not save assignment count.\n");
        fclose(file);
        return 0;
    }

    if (fwrite(assignments, sizeof(Assignment), count, file) != count) {
        printf("Error: Could not save assignments.\n");
        fclose(file);
        return 0;
    }

    fclose(file);

    return 1;
}

int loadAssignments(Assignment assignments[], int *count) {

    FILE *file = fopen(DATA_FILE, "rb");

    if (file == NULL) {
        *count = 0;
        return 0;
    }

    if (fread(count, sizeof(int), 1, file) != 1) {
        printf("Error: Could not read assignment count.\n");
        *count = 0;
        fclose(file);
        return 0;
    }

    if (*count < 0 || *count > MAX_ASSIGNMENTS) {
        printf("Error: Invalid data file.\n");
        *count = 0;
        fclose(file);
        return 0;
    }

    if (fread(assignments, sizeof(Assignment), *count, file) != *count) {
        printf("Error: Could not read assignments.\n");
        *count = 0;
        fclose(file);
        return 0;
    }

    fclose(file);

    return 1;
}