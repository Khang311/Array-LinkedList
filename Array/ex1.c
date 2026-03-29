#include <stdio.h>

int arrayMax(int arr[], int size)
{
    int max = arr[0];
    for (int i = 1; i < size; i++)
    {
        if(arr[i] > max) max = arr[i];
    }
    return max;
}

int main(int argc, char const *argv[])
{
    int size;
    printf("Size: ");
    
    scanf("%d",&size);

    if(size <= 0)
    {
        printf("Error: Array is empty");
    }
    else
    {
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Array max: %d",arrayMax(arr,size));
    }
    return 0;
}
//Độ phức tạp thời gian: O(n)