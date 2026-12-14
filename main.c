#include <stdio.h>

int main(void) {
    int price;
    int result;

    scanf("%d", &price);

    result = (int)(price * 1.08);

    printf("%d\n", result);

    return 0;

}