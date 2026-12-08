#include <stdio.h>
int main() {
    int a[4] = {1, 2, 3, 5};

    int *p = a, *q = a + 3;

    printf("%d\n", *q - *p); // prints 1
    return 0;
}