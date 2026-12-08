#include <stdio.h>
int main( ) {
    int n, i;
     printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n], copied[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        copied[i] = arr[i];
    }

    printf("Copied array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", copied[i]);
    }

    return 0;
}
