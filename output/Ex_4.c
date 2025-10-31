//Kiểm tra xem N không thuộc đoạn [10, 20]?
#include <stdio.h>

int main() {
    int N;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &N);

    if(N < 10 || N > 20) {
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}
