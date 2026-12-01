// finding the power of a number
#include<iostream>
using namespace std;
int base,result=1,power;
int main() {
cout<<"Enter the base:"<<endl;
cin>>base;
cout<<"Enter the power:"<<endl;
cin>>power;
for (int i=1;i<=power;i++ ){
    result=result*base;
}
cout<<"The power of a number is :"<<result;
return 0;
}