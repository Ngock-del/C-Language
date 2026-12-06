#include <stdio.h>
#define MAX 100

void NhapMang(int a[], int *n) {
    printf ("Hay nhap vao so luong phan tu: ");
    scanf ("%d", n);
    for (int i=0; i<*n; i++) {
        printf ("Hay nhap vao gia tri cua a[%d]: ", i);
        scanf ("%d", &a[i]);
    }
    printf ("\n");
}

void XuatMang(int a[], int n) {
    printf ("Mang cua ban la: ");
    for (int i=0; i<n; i++) {
        printf ("%d ", a[i]);
    }
    printf ("\n");
}

int Kiemtra(int a[], int n_a, int b[], int n_b) {
    for (int i = 0; i <= n_a - n_b; i++) {
        int j = 0;
        while (j < n_b && a[i + j] == b[j]) {
            j++;
        }
        if (j == n_b) return 1;
    }
    return 0;
}

int main() {
    int a[MAX], b[MAX];
    int n_a, n_b;

    printf ("--- Mang a ---\n");
    NhapMang(a, &n_a);
    XuatMang(a, n_a);

    printf ("--- Mang b ---\n");
    NhapMang(b, &n_b);
    XuatMang(b, n_b);
    printf ("\n");
    printf ("--- Kiem tra ham con ---\n");
    int kt = Kiemtra(a, n_a, b, n_b);
    if (kt) {
        printf ("Ham b la ham con cua ham a.");
    }
    else{
        printf ("Ham b khong phai la ham con cua ham a.");
    }
    return 0;
}