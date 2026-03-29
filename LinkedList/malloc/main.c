#include <stdio.h>
#include <malloc.h>

int main(int argc, char const *argv[])
{
    int *p = malloc(1 * sizeof(int));

    if (p == NULL)
    {
        printf("Out of memory\n");
    }
    
    // *p = 10;
    p[0] = 10;

    printf("%d\n",p); //address's 10
    printf("%d\n", *p); //10
    printf("%d\n",&p); //address's p
    printf("%d\n",&*p); //address's 10
    printf("%d\n",*&p); //address's 10
    return 0;
}
