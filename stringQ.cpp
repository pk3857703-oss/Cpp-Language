#include <sstream>
#include <vector>
#include <iostream>
using namespace std;

vector<int> parseInts(string str1,string str2) {
    vector<int>numbers;            // here we create numbers vectors
    int num1,num2;
    stringstream ss(str1);
    char comma;
    while (ss>>num1) {              // read full of string
         numbers.push_back(num1);   // here we push elements one by one
         ss>>comma;
    }
    
   
      while (ss>>num2) {              // read full of string
         numbers.push_back(num2);   // here we push elements one by one
         ss>>comma;
    }
    int sum = 0;
    for(int i = 0;i<numbers.size();i++){
        sum += numbers[i];
    }
    cout<<sum;

	}

int main() {
    string str1;
    string str2;
    cin >> str1>>str2;
parseInts(str1, str2);
   
    
    return 0;
}