// calculate sum of all digits of a number
#include<iostream>
using namespace std;

int main() {
// for 2 digit number
int number,d1,d2;
cout<<"Enter a number:"<<endl;
cin>>number;
d1=number/10;
d2=number%10;
cout<<"first digit is:"<<d1<<endl;
cout<<"second digit is:"<<d2<<endl;
int sum=d1+d2;
cout<<"The sum of digits are:"<<sum<<endl;
return 0;
}