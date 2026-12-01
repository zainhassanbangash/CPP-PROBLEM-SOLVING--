//code to check whether a number is prime or not
#include<iostream>
using namespace std;

int main() {
int n;int count_factors=0;
cout<<"Enter a number:"<<endl;
cin>>n;
for(int i=1;i<=n;i++){
    if(n%i==0){
        count_factors+=1;
    }
}
if(count_factors==2){
    cout<<"The number is prime"<<endl;
}
else{
    cout<<"The number is not prime"<<endl;
}
return 0;
}