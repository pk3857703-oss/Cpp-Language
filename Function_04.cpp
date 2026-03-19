#include<iostream>   // total number of even odd
using namespace std;
int main(){
    int n;
    cout<<"enter size of array :\n";
    cin>>n;
    int arr[n];
    int count = 0;
    int total = 0;
   cout<<"Give 5 number in array\n";
    for(int i = 0; i < n; i++ ){
        cin>>arr[i];
    }
     for(int i = 0; i < 5; i++ ){
        if(arr[i]%2==0){
            count = count+1;
        }
        else total = total + 1;
    }
    cout<<"total even no is : "<<count<<"\n"<<"total odd number is: "<<total;
     return 0;

}