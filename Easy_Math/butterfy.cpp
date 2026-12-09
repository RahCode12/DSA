#include <iostream>
using namespace std;

int main() {
    int n{};
    cout<<"Enter n:" ;
    cin>>n;
    int i;
    for(int temp = 1;temp<=(2*n-1);temp++){
        if(temp>4){
           i = n-temp%n;
        }
        else{
            i = temp;
        }
        for(int j{};j<i;j++){
            cout<<"*";
        }
        for(int j{};j<(2*n-1-(2*i));j++){
            cout<<"_";
        }
        for(int j{};j<i && j != 3;j++){
                cout<<"*";
            
        }
        cout<<endl;
    }
    return 0;
}