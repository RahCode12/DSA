
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin>>n;
    int array[n];
    for(int i{};i<n;i++){
        cin>>array[i];
    }
    int k{};
    cin>>k;
    //Input Statements are over

    int l{},r{};
    l = 0;
    r = 0;
    int sum = array[l];
    int count{};
    while(r<n){
        r++;
        sum += array[r];
        while(sum>k){
            sum -= array[l];
            l++;
        }
        count = max(count,r-l+1);
    }
    cout<<count;
    
    return 0;
}