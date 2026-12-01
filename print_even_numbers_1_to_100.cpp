// 33. Print all even numbers between 1 and 100.  
#include<iostream>
using namespace std;

int main() {
    cout<<"The even numbers are:"<<endl;
for(int num=1;num<=100;num++){
    if (num%2==0){
        cout<<num<<" ";
    }
}
return 0;
}
