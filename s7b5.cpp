#include <stdio.h>
#include <math.h>

int main() {
    int number, count = 0, digit, result = 0;

    printf("Nhap so nguyen: ");
    scanf("%d", &number);

    int copyNumber1 = number;
    int copyNumber2 = number;

   
    while (copyNumber1 != 0) {
        copyNumber1 = copyNumber1 / 10;
        count++;
    }

 
    while (copyNumber2 != 0) {
        digit = copyNumber2 % 10;
        result += pow(digit, count);
        copyNumber2 = copyNumber2 / 10;
    }

    if (result == number) {
        printf("Day la so Armstrong\n");
    } else {
        printf("Day khong phai la so Armstrong\n");
    }

    return 0;
}

