#include <stdio.h>
#define MAX 100

int a[MAX];
int mon[MAX];
int tongtien;
int n;

void NhapSoluong (int *n) {
    do{
    printf ("Hay nhap vao so luong khach: ");
    scanf ("%d", n);
    }while(*n<0 || *n>MAX);
}

void HienMenu() {
    printf ("\n--- MENU QUAN NUOC ---");
    printf ("\n1. Cafe (20.000 VND)");
    printf ("\n2. Bac Xiu (30.000 VND)");
    printf ("\n3. Latte (35.000 VND)");
    printf ("\n(Chon 0 de thoat)\n");
}

void XacMinh(int a[],int mon[], int n) {
    printf ("\n--- Xac nhan don ---\n");
    for (int i=0; i<n; i++) {
        printf ("Khach %d goi %d ly", i+1, a[i], mon[i]);
        if (mon[i] == 1) {
            printf (" Cafe!\n");
        }
        else if (mon[i] == 2) {
            printf (" Bac Xiu!\n");
        }
        else {
            printf (" Latte!\n");
        }
    }
}

int main() {
    NhapSoluong(&n);

    for (int i=0; i<n; i++) {
        int luachon;
        int gia = 0;

        printf ("--- Khach %d ---", i+1);
        HienMenu();
        printf("\n");
        printf ("Moi chon mon: ");
        scanf ("%d", &luachon);
        switch(luachon) {
            case 1:
            gia = 20000;
            break;
            case 2:
            gia = 30000;
            break;
            case 3:
            gia = 35000;
            break;
            case 0:
            printf ("Thoat chuong trinh.");
            return 0;
            default:
            printf ("Lua chon khong hop le!");
            i--;
            continue;
        }
        
        mon[i] = luachon; 
        
        printf ("So ly: ");
        scanf ("%d", &a[i]);
        printf("\n");
        tongtien +=gia*a[i];
    }

    XacMinh(a, mon, n);
    printf("\n");
    printf ("Tong tien: %d", tongtien);
    return 0;
}
