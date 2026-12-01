// 36. Calculate the sum of all even numbers from 1 to N.   
#include<iostream>
using namespace std;

int main() {
int sum=0;
int n;
cout<<"Enter a number:"<<endl;
cin>>n;
for(int val=1;val<=n;val++){
    if(val%2==0){
        sum=sum+val;
    }
}
cout<<"The sum of even numbers from 1 to "<<n<<" is "<<sum;
return 0;
}