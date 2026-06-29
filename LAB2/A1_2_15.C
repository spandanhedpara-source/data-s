#include <stdio.h>


int power(int base, int exp) {
    int result = 1;
    for(int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}


int isArmstrong(int num) {
    int original = num, sum = 0, digits = 0;

   
    int temp = num;
    while(temp > 0) {
        digits++;
        temp /= 10;
    }

    
    temp = num;
    while(temp > 0) {
        int d = temp % 10;
        sum += power(d, digits);  
        temp /= 10;
    }

    return (sum == original);
}

void main() {
    printf("Armstrong numbers between 1 and 1000 are:\n");

    for(int i = 1; i <= 1000; i++) {
        if(isArmstrong(i)) {
            printf("%d\n", i);
        }
    }

   
}
