// Nhập vào số a và b và ký tự toán tử. Sau đó thực hiện phép toán theo toán tử.
// Ví dụ: người dùng nhập a = 20, b = 10, c = ‘-’.
// In ra 20 - 10 = 10
#include <stdio.h>
int main() {
    int a, b;
    char op;
    printf("Nhap vao hai so nguyen a va b: ");
    scanf("%d %d", &a, &b);
    printf("Nhap vao ky tu toan tu (+, -, *, /): ");
    scanf(" %c", &op);

    if(op == '+') {
        printf("%d + %d = %d", a, b, a + b);
    } else if(op == '-') {
        printf("%d - %d = %d", a, b, a - b);
    } else if(op == '*') {
        printf("%d * %d = %d", a, b, a * b);
    } else if(op == '/') {
        if(b != 0) {
            printf("%d / %d = %.2f", a, b, (float)a / b);
        } else {
            printf("Loi: Khong the chia cho 0");
        }
    } else {
        printf("Toan tu khong hop le");
    }
    return 0;
}