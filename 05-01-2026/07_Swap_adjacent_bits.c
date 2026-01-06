#include <stdio.h>

void printBinary8(unsigned int value) {
    printf("0b");
    for (int bit = 7; bit >= 0; bit--) {
        printf("%d", (value >> bit) & 1);
    }
    printf("\n");
}

int main() {
    unsigned int n = 0b10101010;
    unsigned int result = ((n & 0xAAAAAAAA) >> 1) | ((n & 0x55555555) << 1);

    printBinary8(result);
    return 0;
}