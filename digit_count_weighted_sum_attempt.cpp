#include<iostream>
using namespace std;
int n=123;int sum=0;int count_digit;
int main() {
    while(n!=0){
        int digit=n%10;
        n=n/10;
        count_digit+=1;
        for(int i=1;i<=count_digit;i++){
            sum=sum+digit;
        }
        
    }
    
    


return 0;
}