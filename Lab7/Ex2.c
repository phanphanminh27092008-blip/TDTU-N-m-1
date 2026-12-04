#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 5, 8, 9};
    int n = 6, x = 8, vitri = -1;
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) {
            vitri = mid;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (vitri != -1) printf("Tim thay %d tai vi tri %d\n", x, vitri);
    else printf("Khong tim thay %d\n", x);
    return 0;
}
