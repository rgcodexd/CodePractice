#include<iostream>
using namespace std;

void rd(int arr[], int &size){
    int ns = 0;

    for(int i = 0; i < size; i++){
        bool id = false;
        for(int j = 0; j < ns; j++){
            if(arr[i] == arr[j]){
                id = true;
                break;
            }
        }
        if(!id){
            arr[ns++] = arr[i];
        }
    }
    size = ns;
}

int main(){
    int size;
    cout << "Enter the number of elements in the array: ";
    cin >> size;
    
    int arr[size];
    cout << "Enter the array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    rd(arr, size);

    cout << "Array after removing duplicates: ";
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
