// 35. Take a number from the user and print its multiplication table.  
#include<iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter a number:"<<endl;
    cin>>num;
    for(int var=1;var<=10;var++){
        cout<<num<<" x "<<var<<" = "<<var*num<<endl;
    }

return 0;
}