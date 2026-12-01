
// 38. Calculate the factorial of a number.  
#include<iostream>
using namespace std;

int main() {

int num,fact=1;
cout<<"Enter a number whose factorial is required:"<<endl;
cin>>num;

for( num;num>=1;num--){
    fact=fact*num;
}
cout<<"The factorial of a number is : "<<fact<<endl;
return 0;
}
