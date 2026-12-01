#include<iostream>
using namespace std;
// 33. Print all odd numbers between 1 and 100.  

int main() {
    cout<<"The odd numbers are:"<<endl;
    for(int num=1;num<=100;num++){
        if(num%2!=0){
            cout<<num<<" ";
        }
    }

return 0;
}