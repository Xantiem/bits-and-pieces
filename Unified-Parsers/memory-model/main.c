#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define ALLOCATION_ERROR -1

struct data {
    double start;
    double end;
};

int main() {
    FILE *fp = fopen("test.csv","r");
    fseek(fp, 0, SEEK_END);
    long fsize = ftell(fp);
    rewind(fp);

    char *buffer = malloc(fsize+1);
    size_t rsize = fread(buffer, 1, fsize, fp);

    buffer[fsize] = '\0';
    //printf("%s\n", buffer);
    // --------------------------------
    // SHIT STARTS HAPPENNING FROM HERE
    
    
    // "He said ""Yes, that's correct.""" <-- worst case scenario
    // Main ways of checking ," and finally ",

    char separator = ',';
    bool spl = false;

    for (int cursor=0; cursor < fsize; cursor++) {
        
        // build an init for spl case spl = case() and check

    }
    printf("%d", fsize);

    // SHIT ENDS HERE
    // --------------------------------
    
    free(buffer);
    fclose(fp);
    return 0;

}

