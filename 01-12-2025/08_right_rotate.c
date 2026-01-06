#include <stdio.h>

unsigned int rightRotate(unsigned int n, int d) {
    return (n >> d) | (n << (32 - d));
}

int main() {
    unsigned int n = 16;
    printf("%u", rightRotate(n, 2));
}