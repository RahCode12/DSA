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
    int b = 0;
    int a =0;
    int left = 0;
    int right = n-1;
    int left_time = List[left];
    int right_time =List[right];
    while (left=<right){
        cout<<left_time<<" "<<right_time<<endl;
        if(left_time<right_time){
            left_time += List[++left];
            a++;
        }
        else{
            right_time += List[--right];
            b++;
        }
    }
    cout<<a<<" "<<b;
    
}