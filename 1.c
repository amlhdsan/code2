#include <stdio.h>
#include <stdlib.h>

int n;
int a[1010];

int cmp(const void *x, const void *y) {
    int u = *(const int *)x;
    int v = *(const int *)y;
    return (u > v) - (u < v);
}

int main() {

    scanf("%d", &n);

    for(int i = 1; i <= n; ++i) {
        scanf("%d", a + i);
    }

    qsort(a + 1, n, sizeof(int), cmp);

    for(int i = 1; i <= n; ++i) {
        printf("%d ", a[i]);
    }

    return 0;
}