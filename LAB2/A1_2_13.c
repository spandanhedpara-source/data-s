#include <stdio.h>


int ischeckprime(int n) {
    int count = 0;
    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            count++;
        }
    }
    if(count == 2)   
        return 1;
    else
        return 0;
}

int main() {
    int start, end;
    printf("Enter start of range: ");
    scanf("%d", &start);
    printf("Enter end of range: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);
    for(int i = start; i <= end; i++) {
        if(ischeckprime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
