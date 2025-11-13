#include <stdio.h>

int main() {
    int arr[100], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int j = 0;  
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            arr[j] = arr[i]; 
            j++;

        }
    }
    arr[j++] = arr[n - 1]; 


    printf("Array after removing duplicates: ");
    printf ("%d, ", j);
    for (int i = 0; i < j; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
