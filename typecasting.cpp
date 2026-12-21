#include<iostream>
using namespace std; 
int main(){
     

    //small to big
    float price = 12.99;
    double newprice = (double)price;   //conversion(implicit)

    cout <<"float value:" << price << "\n";
    cout<< "double value:"<< newprice << "\n"; 


    //big to small
    double D = 100.999;
    int i = (int)D;    //casting (explicite)

    cout << "int value :" << i<< "\n";

    return 0;
    
}