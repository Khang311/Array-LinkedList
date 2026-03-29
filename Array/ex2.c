#include <stdio.h>

typedef struct 
{
    int size;
    int items[100];
} Array;

Array arrayIntersect(Array a1, Array a2)
{
    Array result;
    result.size = 0;

    for (int i = 0; i < a1.size; i++)
    {
        int x = a1.items[i];

        for (int j = 0; j < a2.size; j++)
        {
            if (x == a2.items[j])
            {
                result.items[result.size] = x;
                result.size++;
                break;
            }
        }
    }
    return result;
}

void printArray(Array arr) 
{

    for (int i = 0; i < arr.size; i++)
    {
        printf("%d", arr.items[i]);
        if (i < arr.size - 1) printf(", ");
    }
    printf("\n");
}

int main()
{
    Array a1 = {4,{2, 8, 12, 4},};
    Array a2 = {6,{8, 12, 44, 23, 5, 7}};

    printf("Array 1: ");
    printArray(a1);
    printf("\nArray 2: ");
    printArray(a2);

    printf("\nArray Intersect: ");
    printArray(arrayIntersect(a1, a2));

    return 0;
}
//Độ phức tạp thời gian: O(n^2)