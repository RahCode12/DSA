#include <iostream>
#include <map>
using namespace std;

int main() {
    int n{},k{};
    cout<<"Enter the number of element: ";
    cin>>n;
    cout<<"Enter the size of subarray you want: ";
    cin>>k;

    int array[n];;
    for(int i{};i<n;i++) cin>>array[i];


    int count{},current{};
    map <int,int> prefix{}; //Inoder to remove the sreaching n(O)

    prefix[0] = 1;
    for(int i{};i<n;i++){
        current += array[i];
        count += prefix[current-k]; //Prefix search based on size
        prefix[current] = 1;
    }

    cout<<count;
    return 0;
}