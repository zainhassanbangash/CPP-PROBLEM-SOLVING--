// 39. Count the number of digits in an integer.
#include<iostream>
using namespace std;

int main() {
int count=0;int n;
cout<<"Enter a number:"<<endl;
cin>>n;
while(n!=0){
    n=n/10;
    count+=1;
}
cout<<"The number of digits are:"<<count<<endl;
return 0;
}