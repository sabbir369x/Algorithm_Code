#include <stdio.h>

int main() {
    int arr[] = {2, 72, 32, 0, 5, 10, 12, 20};
    int n = 8;

    for(int i = 1; i < n; i++) {
        int key = arr[i], j = i-1;
        while(j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    printf("After Insertion Sort: ");
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);

    return 0;
}

