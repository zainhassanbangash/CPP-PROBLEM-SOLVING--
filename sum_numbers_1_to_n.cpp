//   36. Calculate the sum of numbers from 1 to N.   
#include<iostream>
using namespace std;

int main() {
int sum=0;int num;
cout<<"Enter a number:"<<endl;
cin>>num;
for (int val=1;val<=num;val++){
    sum=sum+val;
}
cout<<"The sum of numbers from 1-N is:"<<sum;
return 0;
}
 