//Nhập vào một ký tự. Nếu ký tự đó là ký tự thường, xuất ra ký tự in hoa.  Nếu không phải chữ cái thì in Error.
#include <stdio.h>

int main() {
    char ch;
    printf("Nhap vao mot ky tu: ");
    scanf("%c", &ch);

    if(ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
        printf("Ky tu sau khi chuyen doi: %c", ch);
    } else {
        printf("Error");
    }
    return 0;
}
