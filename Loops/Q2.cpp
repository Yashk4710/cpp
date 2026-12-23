//sum of all odd numbers from 1 to n

#include<iostream>
using namespace std;
int main(){

   int sumodd = 0;
   int n = 10;

for(int i = 1; i <= n; i++){

    if(i%2 != 0){

     sumodd += i; 
    }
}
 cout << "sum odd ="<<sumodd;

 return 0;
}