#include <stdio.h>

int main() {
    int n = 153, temp, sum = 0, r;

    temp = n;

    while(n > 0) {
        r = n % 10;
        sum = sum + r * r * r;
        n = n / 10;
    }

    if(temp == sum)
        printf("Armstrong Number");
    else
        printf("Not Armstrong");

    return 0;
}
