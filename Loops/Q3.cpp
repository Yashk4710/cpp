//sum of all odd numbers from 1 to n, using while loop.

#include<iostream>
using namespace std;
int main(){
int sumodd = 0;
int n = 10;
int i = 1;

while(i <= n){
    if(i%2 != 0){
        sumodd += i;
    }
  i++;
}
cout<<"sumodd="<<sumodd<< endl;

    return 0;
}