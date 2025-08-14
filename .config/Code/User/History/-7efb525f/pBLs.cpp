// Viết chương trình dưới dạng hàm thực hiện các chức năng sau:
// Nhập ma trận gồm mxn phần tử có kiểu thực vào bộ nhớ động.
// Hiển thị ma trận vừa nhập ra màn hình theo dạng bảng.
// Tính trung bình cộng các phần tử của ma trận
// Tìm giá trị âm lớn nhất trên hàng 0 của ma trận.
// Ghi vào tệp matranthuc.txt các phần tử trong ma trận. Đọc dữ liệu từ tệp ra màn hình.
// Chương trình chính gọi thực hiện các hàm trên.

#include <stdio.h>
#include <stdlib.h>

void nhap(int m, int n, float* a){
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            printf("Nhap a[%d][%d]: ", i, j);
            scanf("%f", &a[i * m + j]);
        }
    }
}

void xuat(int m, int n, float* a){
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            printf("%.2f    ", a[i * m + j]);
        }
        printf("\n");
    }
}

void tbc(int m, int n, float* a){
    float tong = 0;
    int count = 0;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            tong += a[i * m + j];
            count++;
        }
    }
    float tbc = tong / count;
    printf("\nTrung binh cong cac phan tu trong mang: %.2f", tong);    
}

bool check_am(int m, int n, float* a){
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (a[i * m + j] > 0){
                return false;
            }
        }
    }
    return true;
}

void am_min(int m, int n, float* a){
    float min = a[0];
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if(a[i * m + j] < 0 && a[i * m + j] < min){
                min = a[i * m + j];
            }
        }
    }
    if (check_am(m, n, a) == true){
        printf("\nPhan tu am nho nhat trong mang: %.2f", min);
    }
    else{
        printf("\nKhong co phan tu am nao trong mang.");
    }
}

void ghi_file(int n, int m, float* a){
    FILE* f = fopen("matran.txt", "w");
    if(f == NULL){
        return;
    }
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            fprintf(f, "%.2f    ", a[i * m + j]);
        }
        fprintf(f, "\n");
    }
    fclose(f);
    printf("\nDa ghi file thanh cong.");
}

int main(){
    int m;
    int n;
    do
    {
        printf("Nhap m: ");
        scanf("%d", &m);
    } while (m <= 0);
    do
    {
        printf("Nhap n: ");
        scanf("%d", &n);
    } while (n <= 0);

    float* a = (float*)malloc(m * n * sizeof(float));
    if(a == NULL){
        printf("\nKhong the cap phat bo nho.");
        return 1;
    }

    nhap(m, n, a);
    xuat(m, n, a);
    tbc(m, n, a);
    am_min(m, n, a);
    ghi_file(m, n, a);

    free(a);
    return 0;
}