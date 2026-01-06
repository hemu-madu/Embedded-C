#include <stdio.h>

int main() {
    int arr[] = {2,3,2,3,3};
    int a = 0;

    for (int i = 0; i < 5; i++)
        a ^= arr[i];

    printf("Odd occurring = %d", a);
}