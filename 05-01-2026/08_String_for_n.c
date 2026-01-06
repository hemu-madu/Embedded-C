#include <stdio.h>
#include <math.h>

void generateBinaryStrings(int n) {
    int total = 1 << n; 
    for (int i = 0; i < total; i++) {
        for (int j = n - 1; j >= 0; j--) {
            printf("%d", (i >> j) & 1);
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    generateBinaryStrings(n);
    return 0;
}