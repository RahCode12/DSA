#include <iostream>
using namespace std;

int main() {
    int un_array[10] = {1,4,2,6,5,3,0,7,8,9};
    for(int i{};i<10;i++){
        int min_index = i;        
        for(int j = i;j<10;j++){
            if(un_array[min_index]>un_array[j]){
                min_index = j;
            }
        }
        int temp = un_array[min_index];
        un_array[min_index] = un_array[i];
        un_array[i] = temp;
    }

    for(int i:un_array){
        cout<<i<<endl;
    }

    
     return 0;
}