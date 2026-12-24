////sum of all even numbers from 1 to n, using for loop.


#include<iostream>
using namespace std;
int main(){
int evensum = 0;
int n = 10;
for(int i =1; i <= n; i++){
    if(i%2 == 0){
     evensum += i;
    }

}
 cout <<"evensum ="<<evensum <<endl;

    return 0;
}