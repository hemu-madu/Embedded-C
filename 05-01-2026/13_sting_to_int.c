#include <stdio.h>
int main() {
    char s[50];
    int i = 0, sign = 1, num = 0;
    printf("Enter a number as string: ");
    scanf("%s", s);
    if (s[i] == '-') {
        sign = -1;
        i++;
    }
    while (s[i]) {
        num = num * 10 + (s[i] - '0');
        i++;
    }
    printf("%d\n", sign * num);
    return 0;
}