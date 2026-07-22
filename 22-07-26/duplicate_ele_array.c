#include <stdio.h>

int main()
{
    int arr[100], i, j, k, n;
    int count = 0, duplicate;

    printf("Enter size of array: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter %d element: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        duplicate = 0;

        for(k = 0; k < i; k++)
        {
            if(arr[i] == arr[k])
            {
                duplicate = 1;
                break;
            }
        }

        if(duplicate)
            continue;

        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
                break;
            }
        }
    }

    printf("%d duplicate elements in the given array.", count);

    return 0;
}
