#include <stdio.h>

#define ALLOCATION_ERROR -1

struct data {
    double start;
    double end;
};

// Needs to add capacity variables to batch allocate
// Needs to reshrink struct at the end to be the right size
// Need to actually implament something for positioning and to actually fetch from disk
// Maybe something to load to ram??

int main() {

    unsigned n = 5;

    struct data *entries = malloc(n * sizeof(struct data));
    if (entries == NULL)
        return -1;
    
    unsigned new_n = 10;

    struct data *tmp = realloc(entries, new_n * sizeof(struct data));
    if (tmp == NULL) {
        free(entries);
        return -1;
    }

    entries = tmp;
    
    free(entries);
    return 0;
}
