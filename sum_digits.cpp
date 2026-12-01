// finding the sum of digits of a number
#include<iostream>
using namespace std;
//153=armstrong  1c;5c;3c;1c+5c+3c;
int main(){
    
    int number;int sum_digits=0;
    cout<<"Enter a number:"<<endl;
    cin>>number;
    while(number!=0){
        int digit=number%10;
        number=number/10;
        for(int i=1;i<=digit;i++){
            sum_digits+=1;
        }
        
    }
    cout<<"The sum of digits is:"<<sum_digits;

return 0;
}