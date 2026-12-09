#include <iostream>
using namespace std;

bool Prime_Check(int long long n){
    if(n==1 || n==2 || n==3){
        return true;
    }
    if(n%2==0 || n%3==0 ){
        return false;
    }
    for(int i =5;i*i<=n;i+=6){
        if(n%6==0){
            return false;
        }
        
    }
    return true;
}
int main() {
    int long long  n{};
    cout<<"Enter n:" ;
    cin>>n;
    int out = Prime_Check(n);
    cout<<out;
    return 0;
}