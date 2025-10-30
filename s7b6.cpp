#include <stdio.h>

int main() {
    int number, charter_number, result = 0;
    printf("Nhap so nguyen bat ki: ");
    scanf("%d", &number);

    while (number != 0) {
        charter_number = number % 10;      
        result = result * 10 + charter_number; 
        number = number / 10;              
    }

    printf("So dao nguoc: %d\n", result);

    return 0;
}

