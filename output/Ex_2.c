//N có phải là số vừa chia hết cho 3 vừa chia hết cho 5, đúng in 1 sai in 0
#include <stdio.h>

int main() {
    int N;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &N);

    if(N % 3 == 0 && N % 5 == 0) {
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}
