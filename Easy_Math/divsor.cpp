#include <iostream>
#include <vector>
using namespace std;


int main() {
    int n{};
    cout<<"Enter n:" ;
    cin>>n;
    vector<int> Divisor;
    for(int i =1 ; i*i<=n;i++){
        if(n%i==0){
            Divisor.push_back(i);
        }
    }
    vector<int> TEMP(Divisor);
    for(int i=TEMP.size()-1;i>=0;i++){
        int temp = n/TEMP[i];
        if(temp != TEMP[i]){
            Divisor.push_back(temp);
        }
    }
    cout<<"-------------------------------- \n";
    for(int i: Divisor){
        cout<<i<<endl;
    }
    return 0;
}