#include<iostream>
using namespace std;
// find the smallest integer in a number
int main() {
int number,set_num=9;int digit;int smallest;
cout<<"Enter a number: "<<endl;
cin>>number;

while(number>0){

    int digit=number%10;
    
    if(digit<set_num){
        set_num=digit;
    
    }    
    number=number/10;
}
cout<<"The smallest value is:"<<set_num<<endl;


return 0;
}