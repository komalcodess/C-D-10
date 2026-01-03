#include <stdio.h>

int smallestDigit(int n) {
    if (n < 10)
        return n;

    int min = smallestDigit(n / 10);
    return (n % 10 < min) ? n % 10 : min;
}

int main() {
    int n = 86429;
    printf("Smallest digit = %d", smallestDigit(n));
    return 0;
}
