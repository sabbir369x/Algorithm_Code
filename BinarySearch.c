#include <stdio.h>

int main() {
    int arr[] = {0, 2, 5, 10, 12, 20, 32, 72};
    int n = 8;
    int x, low = 0, high = n-1, mid, found = -1;

    printf("Enter the number you want to search: ");
    scanf("%d", &x);

    while(low <= high) {
        mid = (low + high) / 2;
        if(arr[mid] == x) {
            found = mid;
            break;
        }
        else if(arr[mid] < x) low = mid + 1;
        else high = mid - 1;
    }

    if(found != -1) printf("%d found at index %d\n", x, found);
    else printf("%d not found\n", x);

    return 0;
}

