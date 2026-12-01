#include<iostream>
using namespace std;

int main() {

    // calculate the largest digit in a number
    int n;
    cout<<"Enter the first number:"<<endl;
    cin>>n;
    int d1=n/10; 
    int d2=n%10;
    if(d1>d2){
        cout<<"Larger digit is "<<d1<<endl;

    }
    else{
        cout<<"Larger digit is "<<d2<<endl;
    }
return 0;
}