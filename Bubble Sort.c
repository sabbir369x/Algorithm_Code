#include <stdio.h>

int main() {
    int arr[] = {2, 72, 32, 0, 5, 10, 12, 20};
    int n = 8;

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("After Bubble Sort: ");
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);

    return 0;
}
