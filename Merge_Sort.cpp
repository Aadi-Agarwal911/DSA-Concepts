#include<iostream>
using namespace std;

int temp[100];
void mergesort(int arr[], int left, int right){
    if (left >= right) return;

    int mid = (left + right) / 2;

    mergesort(arr,left,mid);
    mergesort(arr,mid + 1,right);
    
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right){
        if (arr[i] <= arr[j]) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }
    
    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (int p = left; p <= right; p++) arr[p] = temp[p];
}

int main(){
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergesort(arr,0,n - 1);
    
    cout << "Array Sorted:" << endl;
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
}