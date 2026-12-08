#include <stdio.h>
// #include <stdlib.h>

char s1[1010], s2[1010];

char *str_bin(char *str1, char *str2) {
    char *head = str1;
    char ttmp[1010];
    char *t = ttmp;
    while(*str1 != '\0' && *str2 != '\0') {
        if(*str1 < *str2) {
            *t = *str1;
            ++str1;
        }
        else {
            *t = *str2;
            ++str2;
        }
        ++t;
    }

    while(*str1 != '\0') {
        *t = *str1;
        ++t;
        ++str1;
    }
    while(*str2 != '\0') {
        *t = *str2;
        ++t;
        ++str2;
    }

    *t = '\0';

    char *p = head;

    t = ttmp;
    while(*t != '\0') {
        *p = *t;
        ++p;
        ++t;
    }

    *p = '\0';

    return head;
}

int main() {

    scanf("%s", s1);
    scanf("%s", s2);

    printf("%s", str_bin(s1, s2));

    return 0;
}