#include <stdio.h>
#include <string.h>
#include <malloc.h>

int main(int argc, char const *argv[])
{
    char *string;

    if(string == NULL)
    {
        printf("OOM!\n");
    }
    
    // string = malloc(100 * sizeof(char));
    string = malloc(_MAX_PATH);//260 bytes

    snprintf(string, _MAX_PATH,"https://www.google.com/search?client=opera-gx&q=cats&sourceid=opera&ie=UTF-8&oe=UTF-8");

    printf("Memory available\n");
    printf("Path: %s\n",string);
    printf("Length: %d,%d\n",strlen(string),_MAX_PATH);

    free(string);
    printf("Mem free\n");
    return 0;
}
