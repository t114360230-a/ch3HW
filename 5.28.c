#include<stdio.h>
#include<stdlib.h>

int main() {
    char a;
    printf("請輸入一個英文字母: ");
    scanf("%c", &a);

    if (a >= 65 && a <= 90) {
        printf("%c\n", a + 32);
    }
    else if (a >= 97 && a <= 122) {
        printf("%c\n", a - 32);
    }
    else {
        printf("你輸入的不是字母\n");
    }

    return 0;
}
