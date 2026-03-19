#include<iostream>
using namespace std;  // Reverse array. 0f 10 Elements

int main(){
    int arr[10];
    for(int i = 0; i<10; i++){
        cin>>arr[i];
    }
    int temp;
    for(int i = 0; i < 5; i++){
        temp = arr[i];
        arr[i] = arr[9-i];
        arr[9-i] = temp;
    }
    
    for(int i = 0; i<10; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
    
}