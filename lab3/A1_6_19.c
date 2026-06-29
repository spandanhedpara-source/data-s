#include <stdio.h>

int main() {
    int n, i, min, max, posMin = 0, posMax = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    min = max = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
            posMin = i;
        }
        if(arr[i] > max) {
            max = arr[i];
            posMax = i;
        }
    }

    printf("Smallest = %d at position %d\n", min, posMin+1);
    printf("Largest = %d at position %d\n", max, posMax+1);
    return 0;
}
