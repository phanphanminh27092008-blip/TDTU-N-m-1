#include <stdio.h>

int main() {
    int a[] = {5, 3, 8, 1, 9, 2};
    int n = 6, x = 8, vitri = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            vitri = i;
            break;
        }
    }

    if (vitri != -1) printf("Tim thay %d tai vi tri %d\n", x, vitri);
    else printf("Khong tim thay %d\n", x);
    return 0;
}
