#include <stdio.h>

void arrayReverse(int arr[], int size)
{
    
    int left = 0;
    int right = size - 1;
    int temp;

    while (left < right)
    {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
}

int main(int argc, char const *argv[])
{
    int size = 5;
    int arr[] = {2,6,9,12,5};
    
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    arrayReverse(arr,size);
    printf("\nReverse Array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
//Độ phức tạp thời gian: O(n)