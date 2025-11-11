#include <stdio.h>

int tan_suat(int arr[], int size, int value) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == value)
            count++;
    }
    return count;
}

int phan_tu_it_nhat(int arr[], int size) {
    int min_count = size + 1;
    int ket_qua = arr[0];

    for (int i = 0; i < size; i++) {
        int count = tan_suat(arr, size, arr[i]);

        if (count < min_count) {
            min_count = count;
            ket_qua = arr[i];
        }
    }

    return ket_qua;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    int ket_qua = phan_tu_it_nhat(arr, size);
    int so_lan = tan_suat(arr, size, ket_qua);

    printf("Phan tu xuat hien it nhat: %d (xuat hien %d lan)\n", ket_qua, so_lan);

    return 0;
}