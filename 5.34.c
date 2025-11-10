#include <stdio.h>
#include <stdlib.h>

int power(int base, int exponent) {
    if (exponent == 1)
        return base;
    return base * power(base, exponent - 1);
}

int main() {
    int base, exponent;
    printf("輸入底數與次方: ");
    scanf("%d %d", &base, &exponent);
    printf("%d\n", power(base, exponent));
    return 0;
}
