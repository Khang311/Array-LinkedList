#include <stdio.h>

int arrayInsertAt(int arr[], int item, int index, int *size)
{
    if (index < 0 || index > *size)
    {
        printf("Error: Invalid index");
        return 0;
    }
    
    for (int i = *size - 1; i >= index; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[index] = item;

    (*size)++;
    return 1;
}

int main(int argc, char const *argv[])
{
    int size = 5;
    int arr[6] = {5,10,15,20,25};

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    if (arrayInsertAt(arr,8,2,&size))
    {
        for (int i = 0; i < size; i++)
        {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}

//Độ phức tạp thời gian: O(n)