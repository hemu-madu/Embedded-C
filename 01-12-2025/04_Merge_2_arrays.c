#include <stdio.h>

void merge(int arr1[], int arr2[], int n1, int n2) {
    int i=0, j=0, k=0, arr3[n1+n2];

    while (i<n1 && j<n2)
        arr3[k++] = (arr1[i] < arr2[j]) ? arr1[i++] : arr2[j++];

    while (i<n1) 
        arr3[k++] = arr1[i++];
    while (j<n2) 
        arr3[k++] = arr2[j++];

    for (int x=0; x<k; x++)
        printf("%d ", arr3[x]);
}

int main() {
    int arr1[] = {1,3,5}, arr2[] = {2,4,6};
    merge(arr1, arr2, 3, 3);
}
