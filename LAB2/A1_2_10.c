#include<stdio.h>
void main(){
    int n;
    printf("Enter a number  ");
    scanf("%d", &n);
int digit,rev=0;
while(n>0){
    digit=n%10;
    rev=digit+rev*10;
    n=n/10;

}
printf("%d %d %d",n,rev,digit);

}