#include <stdio.h>

int main() {
    int n, i, j, flag = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] == arr[j]) {
                flag = 1;
                break;
            }
        }
        if(flag) break;
    }

    if(flag)
        printf("Array contains duplicate number.\n");
    else
        printf("No duplicates found.\n");

    return 0;
}
