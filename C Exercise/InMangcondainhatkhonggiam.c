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

int timMax(int a[], int n){
    int max = a[0];
    for (int i = 0; i<n; i++){
        if (a[i]>max) {
            max = a[i];
        }
    }

    return max;
}

void inMangcondainhat(int a[], int n){
    int b[MAX];
    for (int i = 0; i < n; i++){
        b[i] = 1;
    }
    for (int i = n-1; i > 0; i--){
        if (a[i]>=a[i-1]) {
            b[i-1]= b[i] + 1;
        }
    }

    printf ("--- Mang B ---\n");
    XuatMang(b, n);

    int soLuong = timMax(b, n);
    for (int i = 0; i<n; i++) {
        if (b[i]==soLuong){
            printf ("Mang con khong giam dai nhat la: ");
            for(int j = i; j<soLuong + i; j++){
                printf ("%d ", a[j]);
            }
        }
    }
}

int main() {
    int a[MAX];
    int n;

    NhapMang(a, &n);
    XuatMang(a, n);
    
    inMangcondainhat(a, n);
    return 0;
}