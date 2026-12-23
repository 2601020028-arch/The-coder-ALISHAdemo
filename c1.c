#include <stdio.h>

int main() {
    int s_1, s_2, s_3, b, h;

    printf("Enter side 1, side 2, side 3, base, and height:\n");
    scanf("%d %d %d %d %d", &s_1, &s_2, &s_3, &b, &h);

    printf("Perimeter: %d\n", s_1 + s_2 + s_3);
    printf("Area: %.2f\n", 0.5 * b * h);

    return 0;
}