#include <stdio.h>

int main() {
    int n, pos, i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[50];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    for(i = pos-1; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;

    printf("Final array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
