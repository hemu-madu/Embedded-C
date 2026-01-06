#include <stdio.h>

int main() {
    int arr[] = {1,2,4,5};
    int n = 5;

    int a = 0, b = 0;

    for (int i = 1; i <= n; i++)
        a ^= i;

    for (int i = 0; i < n-1; i++)
        b ^= arr[i];

    printf("Missing = %d", a ^ b);
}