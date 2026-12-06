#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector <int> List;

    for(int i{};i<n;i++){
        int hash;
        cin>>hash;
        List.push_back(hash);
    }
    int left = 0;
    int right = n-1;
    int left_time = List[left];
    int right_time =List[right];
    while(left!=(right-1)){
        if(left_time>right_time){
            right_time += List[--right];
        }
        else{
            left_time += List[++left];
        }
    }
    cout<<left+1<<" "<<n-right;
    
    return 0;
}