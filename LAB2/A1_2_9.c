#include <stdio.h>
int main() {
    int base, exp;
    printf("Enter the base and exponent: ");
    scanf("%d %d", &base, &exp);

    int res = 1;  
    for(int i = 1; i <= exp; i++) {
        res = res * base;   
    }

    printf("%d^%d = %d\n", base, exp, res);
    return 0;
}
