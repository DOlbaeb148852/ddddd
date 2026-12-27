#include <stdint.h>
#include <stdio.h>

int main(void) {
    union {
        uint32_t i;
        unsigned char c[4];
    } u;

    u.i = 0x01020304u;

    printf("Bytes in memory:");
    for (int k = 0; k < 4; ++k) {
        printf(" %02x", u.c[k]);
    }
    printf("\n");

    if (u.c[0] == 0x04u) {
        printf("Endianness: little-endian\n");
    } else if (u.c[0] == 0x01u) {
        printf("Endianness: big-endian\n");
    } else {
        printf("Endianness: mixed/other\n");
    }

    return 0;
}
