// print all prime numbers b/w 1 and n
#include<iostream>
using namespace std;

int main() {
int n;
cout<<"Enter a number:"<<endl;
cin>>n;
for(int i=2;i<=n;i++){
    for(int j=2;j*j<=n;j++){
        if(n%i==0){
            cout<<j<<endl;
            break;
        }
    }
}
// for(int i=2;i<=n;i++){
//     int count_factors=0;
//     for(int j=1;j<=i;j++){
//         if(i%j==0){
//             count_factors+=1;
//         }
//     }
//     if(count_factors==2){
//         cout<<i<<endl;
//     }
// }
return 0;
}