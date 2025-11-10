#include <stdio.h>
#include <stdlib.h>

int lcm(int a, int b) {
    int max = (a > b) ? a : b;
    while (1) {
        if (max % a == 0 && max % b == 0)
            return max;
        ++max;
    }
}

int main() {
    int x, y;
    printf("輸入兩個整數: ");
    scanf("%d %d", &x, &y);
    printf("LCM = %d\n", lcm(x, y));
    return 0;
}
