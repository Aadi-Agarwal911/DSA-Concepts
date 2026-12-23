#include<iostream>
using namespace std;

int main(){
    int array[] = {1,5,4,7,6,8,2,3,9};
    int n = sizeof(array) / sizeof(int);

    for (int i = 0; i < n; i++){
        int low = i;
        for (int j = i + 1; j < n; j++){
            if (array[j] < array[low]){
                low = j;
            }
        }
        int temp = array[i];
        array[i] = array[low];
        array[low] = temp;
    }

    cout << "Array is Sorted:" << endl;
    for(int i = 0; i < n; i++){
        cout << array[i] << " ";
    }
}