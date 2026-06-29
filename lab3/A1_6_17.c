#include <stdio.h>

int main() {
    int m, n, i, sum = 0;
    printf("Enter m and n: ");
    scanf("%d %d", &m, &n);

    for(i = m; i <= n; i++) {
        sum += i;
    }

    printf("Sum from %d to %d = %d\n", m, n, sum);
    return 0;
}
