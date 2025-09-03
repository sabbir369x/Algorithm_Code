#include <stdio.h>

int main() {
    int arr[] = {2, 72, 32, 0, 5, 10, 12, 20};
    int n = 8;
    int x, found = -1;

    printf("Enter the number you want to search: ");
    scanf("%d", &x);

    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            found = i;
            break;
        }
    }

    if(found != -1) printf("%d found at index %d\n", x, found);
    else printf("%d not found\n", x);

    return 0;
}
