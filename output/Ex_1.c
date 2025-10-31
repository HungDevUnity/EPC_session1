//N có phải là số chẵn, đúng in 1 sai in 0
#include <stdio.h>

int main() {
    int N;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &N);

    if(N % 2 == 0) {
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}
