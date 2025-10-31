//Kiểm tra nếu n là năm nhuận in ra YES, ngược lại in ra NO
#include <stdio.h>
int main() {
    int n;
    printf("Nhap vao nam: ");
    scanf("%d", &n);

    if((n % 4 == 0 && n % 100 != 0) || (n % 400 == 0)) {
        printf("YES");
    } else {
        printf("NO");
    }
    return 0;
}