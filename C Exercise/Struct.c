#include <stdio.h>
#include <string.h>

typedef struct {
    int ngay;
    int thang;
    int nam;
} Ngay;

typedef struct {
    char ten[50];
    int tuoi;
    char gioitinh[4];
    Ngay ngaysinh;
    int MSSV;
} Sinhvien;

void xoadong(char *s) {
    s[strcspn(s, "\n")] = '\0';
}

void Nhapthongtin(Sinhvien *sv) {
    printf ("Nhap vao ho ten sinh vien: ");
    fgets(sv->ten, sizeof(sv->ten), stdin);
    xoadong(sv->ten);
    printf ("Hay nhap vao tuoi: ");
    scanf ("%d", &sv->tuoi);
    printf ("Nhap vao gioi tinh: ");
    scanf ("%3s", sv->gioitinh);
    printf ("Nhap nam sinh(dd/mm/yyyy): ");
    scanf ("%d/%d/%d", &sv->ngaysinh.ngay, &sv->ngaysinh.thang, &sv->ngaysinh.nam);
    printf ("Hay nhap vao ma so sinh vien: ");
    scanf ("%d", &sv->MSSV);
}

void Xuatthongtin(Sinhvien sv) {
    printf ("\n--- THONG TIN SINH VIEN ---\n");
    printf ("Ten: %s\n", sv.ten);
    printf ("Tuoi: %d\n", sv.tuoi);
    printf ("Gioi tinh: %s\n", sv.gioitinh);
    printf ("Ngay sinh: %02d/%02d/%d\n", sv.ngaysinh.ngay, sv.ngaysinh.thang, sv.ngaysinh.nam);
    printf ("Ma so sinh vien: %d", sv.MSSV);
}

int main() {
    Sinhvien sv;
    Nhapthongtin(&sv);
    Xuatthongtin(sv);
}