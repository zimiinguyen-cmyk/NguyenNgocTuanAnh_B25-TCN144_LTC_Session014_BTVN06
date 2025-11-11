#include <stdio.h>

int timMax(int a[], int n){
    if (n <= 0){
        return -1;
    }

    int max = a[0];
    for (int i = 1; i < n; i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    return max;
}

int main(){
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int maxValue = timMax(arr, n);
    printf("Gia tri lon nhat trong mang la: %d\n", maxValue);

    return 0;
}
