#include <stdio.h>

int main() {
    int number;
    int d1, d2, d3, d4;
    int reversed_number;

    printf("Nhap mot so nguyen co 4 chu so : ");
    -+++++++++++++++++++++++++++++++++++++++

    d4 = number % 10;
    number = number / 10; 

    d3 = number % 10;
    number = number / 10; 

    d2 = number % 10;
    number = number / 10; 

    d1 = number;

    reversed_number = (d4 * 1000) + (d3 * 100) + (d2 * 10) + d1;

    printf("So nghich dao la: %d\n", reversed_number);

    return 0;
}

