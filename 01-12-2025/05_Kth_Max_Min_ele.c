#include <stdio.h>

void sort(int arr[], int n) {
    for (int i=0;i<n;i++)
        for (int j=i+1;j<n;j++)
            if(arr[i]>arr[j]){
                int temp=arr[i]; 
                arr[i]=arr[j]; 
                arr[j]=temp;
            }
}

int main() {
    int arr[] = {10,5,2,4,8,3,9,3,2,1,7,1};
    int n = 12, K = 3;

    sort(arr, n);

    printf("Kth Min = %d\n", arr[K-1]);
    printf("Kth Max = %d\n", arr[n-K]);
}
