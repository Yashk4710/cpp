//print factorial of a number n.

#include<iostream>
using namespace std; 
int main(){

    int fact = 1;
    int n = 10; 
    for(int i =1; i<=n; i++){
        fact = fact * i; 
    }
    cout <<"factorial no ="<< fact << endl;
    return 0;

}