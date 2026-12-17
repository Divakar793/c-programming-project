#include <stdio.h>
#include<string.h>

int main() {
    int arr1[] = {1, 2, 3, 4, 5, 6};
    int len = sizeof(arr1) / sizeof(arr1[0]);

    int arr2[6];
    int j = 0, even[50];
    int i;
    
    for (i = 0; i < len; i++) {
        arr2[i] = arr1[i];
    }


    for (i = 0; i < len; i++) {
        if (arr1[i] % 2 == 0) {
            even[j++] = arr1[i];
        }
    }

    
    for (i = 0; i < len; i++) {
        if (arr2[i] % 2 == 0) {
            arr2[i] = even[--j];
        }
    }

    
    for (i = 0; i < len; i++) {
        printf("%d ", arr2[i]);
    }

    
}