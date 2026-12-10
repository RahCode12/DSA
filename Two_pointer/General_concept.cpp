#include <iostream>
using namespace std;

int main() {
    int array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int prefix_sum[11] = {0};
    
    for(int i{};i<10;i++){
        prefix_sum[i+1]=prefix_sum[i]+array[i];
    }

    for(int i{};i<11;i++){
        cout<<"Prefix Sum "<<i<<" : "<<prefix_sum[i]<<"\n";
    }

    int l{},r{};
    cout<<"Enter the Left index: ";
    cin>>l;

    cout<<"Enter the right index: ";
    cin>>r;

    for(int i =l;i<=r;i++){
        cout<<array[i]<<' ';
    }
    cout<<'\n';

    int sum = prefix_sum[r+1]-prefix_sum[l];
    cout<<sum;



    return 0;
}