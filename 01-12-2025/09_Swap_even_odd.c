#include <stdio.h>

unsigned int swapBits(unsigned int n) {
    unsigned int even = n & 0xAAAAAAAA; // even bits
    unsigned int odd  = n & 0x55555555; // odd bits
    even >>= 1;
    odd <<= 1;
    return even | odd;
}

int main() {
    printf("%u", swapBits(23));
}