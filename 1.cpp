#include <stdio.h>
#include <stdlib.h>

int myb, b, c;

int main() {
    // printf("Hello, World!\n");
    scanf("%d %d %d", &myb, &b, &c);

    if (myb + b <= c || myb + c <= b || b + c <= myb) {
        printf("NOT triangle\n");
    } else if (myb * myb + b * b == c * c || myb * myb + c * c == b * b || b * b + c * c == myb * myb) {
        printf("right triangle\n");
    } else if (myb == b && b == c) {
        printf("equilateral triangle\n");
    } else if (myb == b || myb == c || b == c) {
        printf("isosceles triangle\n");
    } else {
        printf("normal triangle\n");
    }

    return 0;
}