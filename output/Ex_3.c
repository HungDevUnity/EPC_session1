//N có phải là số không nhỏ hơn 30 và chia hết cho ít nhất một trong 3 số 2, 3, 5, đúng in 1 sai in 0
#include <stdio.h>
int main() {
    int N;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &N);

    if(N >= 30 && (N % 2 == 0 || N % 3 == 0 || N % 5 == 0)) {
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}