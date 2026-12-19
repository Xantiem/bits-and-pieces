#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    
    char *json_string = "{ \
  \"string\": \"text\", \
  \"number\": 123.45, \
  \"object\": {}, \
  \"array\": [], \
  \"boolean\": true, \
  \"null\": null}";
    unsigned length = strlen(json_string);

    printf("Word count: %d\n", length);
    
    bool bracket_closed = false;
    

    return 0;
}
