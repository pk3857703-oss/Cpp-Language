#include<iostream>  // Finding Element in array.
using namespace std; // Searching element

void example(int n){ 
   
    int arr[n];
    int search;
    cout<<"Enter Elements: \n";
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Which Element are you find? ";
    cin>>search;
    for(int i = 0; i< n; i++){
        if(search==arr[i]){
            cout<<"Element Found in Position of: ";
            cout<<i+1;
            return;
        }
        }
        cout<<search<<" = Number Not found";
    }
int main(){
    int n;
    cout<<"Enter Size of Array: ";
     cin>>n;
    example(n);
    
        
    
    return 0;
}