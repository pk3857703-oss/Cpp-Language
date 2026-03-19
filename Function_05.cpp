#include<iostream>
using namespace std;  // reverse of array
int main(){
    int n;
    cout<<"enter size of array: \n";
    cin>>n;
    int arr[n];
    cout<<"Give elements: \n";
   
    for (int  i = 0; i < n; i++)
    {
       cin>>arr[i];
    }
    int temp;
    for(int i = 0 ; i < 5; i++ ){
        temp = arr[i];
        arr[i] = arr[n-i];
        arr[n-i] = temp;

    }
    for(int i =0; i< n ; i++){
        cout<<arr[i];
    }    
    return 0;
}