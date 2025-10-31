//Chuyển đổi in hoa, in thường
#include <stdio.h>

int main() {
    char ch;
    printf("Nhap vao mot ky tu: ");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
        printf("Ky tu sau khi chuyen doi: %c", ch);
    } else if(ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
        printf("Ky tu sau khi chuyen doi: %c", ch);
    } else {
        printf("Khong phai chu cai");
    }
    return 0;
}
