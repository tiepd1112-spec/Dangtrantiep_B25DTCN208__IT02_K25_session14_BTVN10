#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

void nhapMang(int a[], int *n) {
    printf("Nhap so luong phan tu (n <= 100): ");
    scanf("%d", n);
    if (*n > MAX) {
        printf("So luong qua lon, chi nhap toi da 100 phan tu.\n");
        *n = MAX;
    }
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void themPhanTu(int a[], int *n) {
    if (*n >= MAX) {
        printf("Mang da day, khong the them.\n");
        return;
    }
    int viTri, giaTri;
    printf("Nhap vi tri can them (0 -> %d): ", *n);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri can them: ");
    scanf("%d", &giaTri);
    for (int i = *n; i > viTri; i--) {
        a[i] = a[i - 1];
    }
    a[viTri] = giaTri;
    (*n)++;
}

void suaPhanTu(int a[], int n) {
    int viTri;
    printf("Nhap vi tri can sua (0 -> %d): ", n - 1);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &a[viTri]);
}


void xoaPhanTu(int a[], int *n) {
    int viTri;
    printf("Nhap vi tri can xoa (0 -> %d): ", *n - 1);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for (int i = viTri; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}


void sapXepGiamDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}


void sapXepTangDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}


int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return i; 
    return -1; 
}

int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

void menuSapXep(int a[], int n) {
    int choice;
    printf("1. Sap xep giam dan\n");
    printf("2. Sap xep tang dan\n");
    printf("Chon chuc nang: ");
    scanf("%d", &choice);
    if (choice == 1) {
        sapXepGiamDan(a, n);
        printf("Mang da duoc sap xep giam dan.\n");
    } else if (choice == 2) {
        sapXepTangDan(a, n);
        printf("Mang da duoc sap xep tang dan.\n");
    } else {
        printf("Lua chon khong hop le.\n");
    }
}

void menuTimKiem(int a[], int n) {
    int choice, x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    printf("1. Tim kiem tuyen tinh\n");
    printf("2. Tim kiem nhi phan (mang da sap xep tang dan)\n");
    printf("Chon chuc nang: ");
    scanf("%d", &choice);
    int viTri = -1;
    if (choice == 1) {
        viTri = timKiemTuyenTinh(a, n, x);
    } else if (choice == 2) {
        viTri = timKiemNhiPhan(a, n, x);
    } else {
        printf("Lua chon khong hop le.\n");
        return;
    }

    if (viTri != -1)
        printf("Tim thay %d tai vi tri %d.\n", x, viTri);
    else
        printf("Khong tim thay %d.\n", x);
}
int main() {
    int a[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapMang(a, &n); break;
            case 2: inMang(a, n); break;
            case 3: themPhanTu(a, &n); break;
            case 4: suaPhanTu(a, n); break;
            case 5: xoaPhanTu(a, &n); break;
            case 6: menuSapXep(a, n); break;
            case 7: menuTimKiem(a, n); break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 8);

    return 0;
}

