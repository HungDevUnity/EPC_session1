//Kiểm tra chữ in hoa in thường
#include <stdio.h>
int main() {
    char ch;
    printf("Nhap vao mot ky tu: ");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z') {
        printf("In hoa");
    } else if(ch >= 'a' && ch <= 'z') {
        printf("In thuong");
    } else {
        printf("Khong phai chu cai");
    }
    return 0;
}