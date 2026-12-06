#include <stdio.h>
#define MAX 100

void nhapMang(int *n, int a[MAX]) {
    do{
        printf ("Hay nhap vao so luong phan tu: ");
        scanf ("%d", n);
    }while(*n>100);
    for (int i = 0; i < *n; i++) {
        printf ("Hay nhap vao gia tri phan tu a[%d]: ", i);
        scanf ("%d", &a[i]);
    }
}

void xuatMang(int n, int a[MAX]) {
    printf ("Mang cua ban la: ");
    for (int i = 0; i < n; i++) {
        printf (" %d", a[i]);
    }
    printf ("\n");
}
void sapxepTangdan(int n, int a[MAX]) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (a[j] < a[i]) {
               int temp = a[i];
               a[i] = a[j];
               a[j] = temp;
            }
        }
    }
}

void tronMang(int a[MAX], int n_a, int b[MAX], int n_b, int c[200], int *n_c) {
    *n_c = n_a + n_b;
    int ia = 0;
    int ib = 0;
    int ic = 0;
    while (ic < *n_c) {
        if (ia >= n_a) {
            c[ic] = b[ib];
            ib++;
        }
        else if (ib >= n_b) {
            c[ic] = a[ia];
            ia++;
        }
        else if (a[ia] < b[ib]) {
            c[ic] = a[ia];
            ia++;
        }
        else {
            c[ic] = b[ib];
            ib++;
        }
        ic++;
    }
}

int main() {
    int a[MAX], b[MAX], c[200];
    int n_a, n_b, n_c;
    nhapMang(&n_a, a);
    xuatMang(n_a, a);
    printf ("\n");
    nhapMang(&n_b, b);
    xuatMang(n_b, b);
    sapxepTangdan(n_a, a);
    xuatMang(n_a, a);
    
    printf ("\n");

    sapxepTangdan(n_b, b);
    xuatMang(n_b, b);
    printf ("\n");
    printf ("----------\n");
    tronMang(a, n_a, b, n_b, c, &n_c);
    xuatMang(n_c, c);
    return 0;
}