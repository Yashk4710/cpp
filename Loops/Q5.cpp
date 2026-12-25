//check if a number is prime or not

#include<iostream>
using namespace std;
int main(){
bool isprime = true;
int n = 7;

for(int i = 2; i <= n-1; i++){             //i<=n-1  same as n*n
if( n%i == 0){

   isprime = false;
   break;
 }
}
if(isprime == true){
  cout<<"prime no \n";
}else{
  cout<<"nonprime no \n";
}
    
 return 0;

}