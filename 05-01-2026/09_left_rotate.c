#include <stdio.h>

unsigned int binaryToDecimal(const char *bin) {
    unsigned int value = 0;
    for (int i = 2; bin[i]; i++) {
        value = (value << 1) | (bin[i] - '0');
    }
    return value;
}

unsigned int leftRotate8(unsigned int n, int k) {
    k %= 8;
    return ((n << k) | (n >> (8 - k))) & 0xFF;
}

void printBinary8(unsigned int n) {
    printf("0b");
    for (int i = 7; i >= 0; i--)
        printf("%d", (n >> i) & 1);
    printf("\n");
}

int main() {
    char binaryInput[16];
    int k;
    printf("Enter number (binary): ");
    scanf("%s", binaryInput);
    printf("Enter k: ");
    scanf("%d", &k);
    unsigned int n = binaryToDecimal(binaryInput);
    unsigned int result = leftRotate8(n, k);
    printf("After left rotation: ");
    printBinary8(result);
    return 0;
}