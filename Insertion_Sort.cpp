#include<iostream>
using namespace std;

int main(){
    int array[] = {1,5,7,8,4,9,6,2,3};
    int n = sizeof(array) / sizeof(int);

    for (int i = 0;i < n;i++){
        int j = i;
        while (j > 0 && array[j - 1] > array[j]){
            int temp = array[j];
            array[j] = array[j - 1];
            array[j - 1] = temp;
            j--;
        } 
    }

    cout << "After Sorting:" << endl;
    for (int i = 0; i < n; i++){
        cout << array[i] << " ";
    }
    
}