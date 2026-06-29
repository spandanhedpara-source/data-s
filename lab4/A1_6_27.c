#include <stdio.h>

int main() {
    int n, num, i, j, found = 0;
    printf("Enter size of sorted array: ");
    scanf("%d", &n);

    int arr[50];
    printf("Enter %d sorted elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to delete: ");
    scanf("%d", &num);

    for(i = 0; i < n; i++) {
        if(arr[i] == num) {
            found = 1;
            for(j = i; j < n-1; j++) {
                arr[j] = arr[j+1];
            }
            n--;
            break;
        }
    }

    if(found) {
        printf("Final array:\n");
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    } else {
        printf("Number not found.\n");
    }
    return 0;
}
