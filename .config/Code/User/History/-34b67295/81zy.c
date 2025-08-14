#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Sinhvien
{
    char ma_sv[50];
    char ho_ten[50];
    int nam_sinh;
    float diem_tk;
} Sinhvien;

void nhap(int n, Sinhvien* sv){
    printf("\nNhap thong tin cho %d sinh vien:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        printf("Nhap ma sinh vien: ");
        // fgets(sv[i].ma_sv, sizeof(sv[i].ma_sv), stdin);
        // sv[i].ma_sv[strcspn(sv[i].ma_sv, "\n")] = '\0';
        scanf("[^\n]s", &sv[i].ma_sv);
        printf("Nhap ho ten sinh vien: ");
        fgets(sv[i].ho_ten, sizeof(sv[i].ho_ten), stdin);
        sv[i].ho_ten[strcspn(sv[i].ho_ten, "\n")] = '\0';
        printf("Nhap nam sinh sinh vien: ");
        scanf("%d", &sv[i].nam_sinh);
        printf("Nhap diem tong ket cua sinh vien: ");
        scanf("%f", &sv[i].diem_tk);
        getchar();
    }
    
}

void xuat(int n, Sinhvien* sv){
    printf("\nThong tin cua %d vua nhap la:", n);
    for (int i = 0; i < n; i++)
    {
        printf("\n%d. Ma sinh vien: %s | Ho ten: %s | Nam sinh: %d | Diem tong ket: %.2f\n",
        i + 1, sv[i].ma_sv, sv[i].ho_ten, sv[i].nam_sinh, sv[i].diem_tk);
    }
    
}

void tim_msv(int n, Sinhvien* sv, char* k){
    int flag = 1;
    for (int i = 0; i < n; i++)
    {
        if (strcmp(sv[i].ma_sv, k) == 0)
        {
            flag = 0;
        }
        
    }
    if (flag == 0)
    {
        for (int i = 0; i < n; i++)
        {
            if (strcmp(sv[i].ma_sv, k) == 0)
            {
                printf("\nSinh vien tim duoc:");
                printf("\n%d. Ma sinh vien: %s | Ho ten: %s | Nam sinh: %d | Diem tong ket: %.2f\n",
                i + 1, sv[i].ma_sv, sv[i].ho_ten, sv[i].nam_sinh, sv[i].diem_tk);
            }
            
        }
        
    }
    else{
        printf("\nKhong co sinh vien nao co ma sinh vien la %s.\n", k);
    }
}

void tong_diem(int n, Sinhvien* sv){
    float tong = 0;
    for (int i = 0; i < n; i++)
    {
        tong += sv[i].diem_tk;
    }
    printf("Tong diem cua %d sinh vien la: %.2f.2\n", n, tong);
}

void ghi_file(int n, Sinhvien* sv){
    FILE* f = fopen("svgioi.dat", "w");
    if(f == NULL){
        return;
    }
    fprintf(f,"Danh sach sinh vien co diem tong ket > 8.5:\n");
    for (int i = 0; i < n; i++)
    {
        if (sv[i].diem_tk > 8.5)
        {
            fprintf(f, "\n%d. Ma sinh vien: %s | Ho ten: %s | Nam sinh: %d | Diem tong ket: %.2f\n",
            i + 1, sv[i].ma_sv, sv[i].ho_ten, sv[i].nam_sinh, sv[i].diem_tk);            
        }
        

    }
    printf("Ghi file thanh cong.");
    fclose(f);
}

int main(){
    int n;
    printf("Nhap so sinh vien can khai bao: ");
    scanf("%d", &n);
    getchar();

    Sinhvien* sv;

    sv = (Sinhvien*)malloc(n * sizeof(Sinhvien));
    if (sv == NULL)
    {
        printf("\nKhong the cap phat bo nho.");
    }

    nhap(n, sv);
    xuat(n, sv);
    
    char k[50];

    printf("\nNhap ma sinh vien can tim: ");
    fgets(k, sizeof(k), stdin);
    k[strcspn(k, "\n")] = '\0';

    tim_msv(n, sv, k);
    tong_diem(n, sv);
    ghi_file(n, sv);
    
    free(sv);

    return 0;
}