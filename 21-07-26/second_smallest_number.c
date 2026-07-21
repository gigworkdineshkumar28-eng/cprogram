#include <stdio.h>

int main() {
    int a, i;
    int arr[100];
    int smallest, second_smallest;

    printf("Enter how many numbers you want to input: ");
    scanf("%d", &a);

    printf("Enter the numbers:\n");
    for (i = 0; i < a; i++) {
        scanf("%d", &arr[i]);
    }
    if (arr[0] < arr[1]) {
        smallest = arr[0];
        second_smallest = arr[1];
    } else {
        smallest = arr[1];
        second_smallest = arr[0];
    }


    for (i = 2; i < a; i++) {
        if (arr[i] < smallest) {
            second_smallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];
        }
    }

    printf("The second smallest number is: %d\n", second_smallest);

    return 0;
}
