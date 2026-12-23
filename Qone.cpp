//find character lowercase or uppercase

#include<iostream>
using namespace std;
int main(){
char ch;
cout << "enter character :";
cin >> ch;
if(ch >= 'A' && ch<= 'Z'){         //we can also use if(ch>= 65 && ch<=96) for implicite conversion

    cout<<"uppercase \n";

}else{
    cout<<"lowercase\n";
}
    return 0;
}