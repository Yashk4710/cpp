#include<iostream>
using namespace std; 
int main(){
    int n = 4; 
            //i=0; i<n;
    for(int i=1; i<=n; i++){  //outer

               // j=0; j<n;
        for(int j=1; j<=n; j++){  //inner
            cout<< j<<" ";
        }
        cout<<endl;
    }
    return 0;
}