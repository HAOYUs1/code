#include <stdio.h>
#include <stdlib.h>

// 快速排序划分
int partition(int a[], int low, int high) {
    int pivot = a[high]; // 选最后一个为基准
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            int tmp = a[i]; a[i] = a[j]; a[j] = tmp;
        }
    }
    int tmp = a[i+1]; a[i+1] = a[high]; a[high] = tmp;
    return i + 1;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

// 归并排序合并
void merge(int a[], int low, int mid, int high) {
    int *tmp = (int*)malloc((high - low + 1) * sizeof(int));
    int i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) tmp[k++] = a[i++];
        else tmp[k++] = a[j++];
    }
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= high) tmp[k++] = a[j++];
    for (i = 0; i < k; i++) a[low + i] = tmp[i];
    free(tmp);
}

void mergeSort(int a[], int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int arr1[] = {34, 7, 23, 32, 5, 62, 31, 1};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int arr2[] = {34, 7, 23, 32, 5, 62, 31, 1};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);

    printf("原始数组：");
    printArray(arr1, n1);

    quickSort(arr1, 0, n1 - 1);
    printf("快速排序结果：");
    printArray(arr1, n1);

    mergeSort(arr2, 0, n2 - 1);
    printf("归并排序结果：");
    printArray(arr2, n2);
    return 0;
}