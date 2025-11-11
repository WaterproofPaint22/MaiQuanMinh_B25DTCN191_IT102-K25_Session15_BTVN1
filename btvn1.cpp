#include <stdio.h>
int difference(int a, int b) {
    if (a >= b)
        return a - b;
    else
        return b - a;
}
int product(int a, int b) {
    return a * b;
}
int main() {
    int num1, num2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap so thu hai: ");
    scanf("%d", &num2);
    printf("Hieu hai so la: %d\n", difference(num1, num2));
    printf("Tich cua hai so la: %d", product(num1, num2));
    return 0;
}
