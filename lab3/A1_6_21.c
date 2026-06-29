#include <stdio.h>

int main() {
    int n, i, num1, num2;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to replace and new number: ");
    scanf("%d %d", &num1, &num2);

    int found = 0;
    for(i = 0; i < n; i++) {
        if(arr[i] == num1) {
            arr[i] = num2;
            printf("Replaced at index %d\n", i);
            found = 1;
        }
    }

    if(!found)
        printf("Number %d not found in array.\n", num1);

    printf("Final array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
