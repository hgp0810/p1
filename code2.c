#include <stdio.h>

// Returns the index of the first match, or -1 if not found
int linearSearch(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target)
            return i;
    }
    return -1;
}

int main(void) {
    int arr[] = {38, 5, 91, 12, 72, 2, 56, 23, 8, 16};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Enter the element to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    int result = linearSearch(arr, n, target);

    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}
