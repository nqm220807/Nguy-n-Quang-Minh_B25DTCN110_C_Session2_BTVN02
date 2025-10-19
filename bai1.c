#include <stdio.h>

int main() {
    short a = 10;                     // short: so nguyen nho, 2 byte
    int b = 1000;                     // int: so nguyen thong thuong, 4 byte
    long c = 100000L;                 // long: so nguyen lon hon int, 4 hoac 8 byte tuy he thong
    long long d = 1000000000LL;       // long long: so nguyen rat lon, toi thieu 8 byte

    unsigned short e = 60000;         // unsigned short: so nguyen khong dau, 0 -> 65535
    unsigned int f = 4000000000U;     // unsigned int: so nguyen khong dau, 0 -> khoang 4 ty
    unsigned long g = 3000000000UL;   // unsigned long: so nguyen khong dau lon hon unsigned int
    unsigned long long h = 123456789012345ULL; // unsigned long long: so nguyen khong dau rat lon

    char ch = 'A';                    // char: ky tu, 1 byte

    // In ra gia tri cac bien
    printf("short a = %hi\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char ch = %c\n", ch);

    return 0;
}

