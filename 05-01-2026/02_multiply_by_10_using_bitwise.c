#include <stdio.h>
int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int result = (n << 3) + (n << 1);
    printf("%d", result);
    return 0;
}