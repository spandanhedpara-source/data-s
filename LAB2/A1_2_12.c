#include <stdio.h>
int main() {
    int n;
    printf("Enter a number to find the factorial: ");
    scanf("%d", &n);
int count=0;
for(int i=1;i<=n;i++){
    if(n%i==0){
        count++;
    }
}
if(count==2){
    printf("this is a prime num");
}
else{
    printf("this is not a prime num");
}
    return 0;
}