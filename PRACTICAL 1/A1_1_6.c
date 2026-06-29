#include <stdio.h>

int main() {
    int sec, h, m, s;
    printf("Enter seconds: ");
    scanf("%d", &sec);

    h = sec / 3600;
    m = (sec % 3600) / 60;
    s = sec % 60;

    printf("%d:%d:%d (%d Hours, %d Minutes, %d Seconds)\n", h, m, s, h, m, s);
    return 0;
}
