#include <stdio.h>

int main() {
    int n, num, i, j;
    printf("Enter size of sorted array: ");
    scanf("%d", &n);

    int arr[50];
    printf("Enter %d sorted elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to insert: ");
    scanf("%d", &num);

    for(i = 0; i < n; i++) {
        if(arr[i] > num) break;
    }
    for(j = n; j > i; j--) {
        arr[j] = arr[j-1];
    }
    arr[i] = num;
    n++;

    printf("Final array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
