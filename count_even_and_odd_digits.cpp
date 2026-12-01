// check how many even and odd digits are present in a number
#include<iostream>
using namespace std;

int main() {
int count_even=0;int count_odd=0;int number;
cout<<"Enter a number:"<<endl;
cin>>number;
while (number!=0)
{
    int digit=number%10;
    if(digit%2==0){
        count_even+=1;
    }
    else{
        count_odd+=1;
    }
    number=number/10;
}
cout<<"The number of even digits in this number are: "<<count_even<<endl;
cout<<"The number of odd digits in this number are: "<<count_odd<<endl;

return 0;
}