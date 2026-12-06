#include <stdio.h>
#define MAX 100

void NhapMang(int a[], int *n) {
    printf ("Hay nhap vao so luong phan tu: ");
    scanf ("%d", n);
    for (int i=0; i<*n; i++) {
        printf ("Hay nhap vao gia tri cua a[%d]: ", i);
        scanf ("%d", &a[i]);
    }
}

void XuatMang(int a[], int n) {
    printf ("Mang cua ban la: ");
    for (int i=0; i<n; i++) {
        printf ("%d ", a[i]);
    }
    printf ("\n");
}

void TachMang(int a[], int *n_a, int b[], int *n_b, int c[200], int n_c) {
    int ia = 0, ib = 0;
    *n_a = 0, *n_b = 0;
    for (int ic = 0; ic < n_c; ic++) {
        if (c[ic] % 2 == 0) {
            a[ia] = c[ic];
            ia++;
            (*n_a)++;
        }
        else {
            b[ib] = c[ic];
            ib++;
            (*n_b)++;
        }
    }
}

int main() {
    int a[MAX], b[MAX], c[200];
    int n_a, n_b, n_c;

    NhapMang(c, &n_c);
    XuatMang(c, n_c);
    printf ("\n");
    TachMang(a, &n_a, b, &n_b, c, n_c);
    printf ("\n");
    printf ("--- Mang a ---\n");
    XuatMang(a, n_a);
    printf ("\n");
    printf ("--- Mang b ---\n");
    XuatMang(b, n_b);

    return 0;
}