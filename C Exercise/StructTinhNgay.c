#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    int ngay;
    int thang;
    int nam;
}Time;

void NhapTime(Time *tg) {
    do{
        printf ("Nhap ngay(0-30): ");
        scanf ("%d", &tg->ngay);
        printf ("Nhap thang(0-12): ");
        scanf ("%d", &tg->thang);
        printf ("Nhap nam: ");
        scanf ("%d", &tg->nam);
        if (tg->ngay < 0 || tg->ngay>30 || tg->thang<0 || tg->thang>12 || tg->nam<0) {
            printf ("LOI! Thoi gian khong hop le vui long nhap lai.\n");
        }
    }while(tg->ngay < 0 || tg->ngay>30 || tg->thang<0 || tg->thang>12 || tg->nam<0);
}

void XuatTime(Time tg) {
    printf ("%d/%d/%d\n", tg.ngay, tg.thang, tg.nam);
}

long tinhNgay(Time tg1, Time tg2){
    long tongNgay1 = tg1.nam*365 + tg1.thang*30 + tg1.ngay;
    long tongNgay2 = tg2.nam*365 + tg2.thang*30 + tg2.ngay;
    
    return labs(tongNgay1 - tongNgay2);
}

int main() {
    Time tg1, tg2;
    printf ("--- Nhap moc thoi gian thu 1 ---\n");
    NhapTime(&tg1);
    printf ("\n--- Nhap moc thoi gian thu 2 ---\n");
    NhapTime(&tg2);

    printf ("\n--- Ket qua ---\n");
    printf ("\n--- Moc thoi gian 1 ---\n");
    XuatTime(tg1);
    printf ("\n--- Moc thoi gian 2 ---\n");
    XuatTime(tg2);

    long tongNgay = tinhNgay(tg1, tg2);
    printf ("Khoang cach giua 2 moc thoi gian la: %ld ngay\n", tongNgay);
    printf ("\n");
    return 0;
}