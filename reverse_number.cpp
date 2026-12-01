// finding the reverse of a number
#include<iostream>
using namespace std;

int main() {
    int number,reverse=0;
    cout<<"Enter a number:"<<endl;
    cin>>number;
    //123=123%10-->rev=3-->rev=0*10+3->3-->30+2-->32-->number=1-->1%10=1-->rev=32*10+1
    while(number!=0){
        int last_digit=number%10;
        reverse=(reverse)*10+last_digit;
        number=number/10;

    }
    cout<<"The reverse of a number is :"<<reverse<<endl;
return 0;
}