//Nhập 3 cạnh của tam giác là số nguyên, 
//nếu 3 cạnh của tam giác đều in 1, cân in 2, vuông in 3, thường in 4. Giả sử 3 cạnh đã là 3 cạnh của tam giác hợp lệ
#include <stdio.h>

int main() {
    int a, b, c;
    printf("Nhap vao 3 canh cua tam giac: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a == b && b == c) {
        printf("1");
    } else if(a == b || b == c || a == c) {
        printf("2");
    } else if(a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a) {
        printf("3");
    } else {
        printf("4");
    }
    return 0;
}
