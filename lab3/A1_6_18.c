#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float avg;
    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        sum += i;
    }

    avg = (float)sum / n;
    printf("Average of first %d numbers = %.2f\n", n, avg);
    return 0;
}
