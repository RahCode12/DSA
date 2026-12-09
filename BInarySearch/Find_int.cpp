#include <iostream>
using namespace std;

int main() {
    int un_array[10] = {1,4,2,6,5,30,0,7,8,9};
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

    //Binary Sreach
    int want = 30;
    int left  = 0;
    int right = 10;
    while(true){
        if(un_array[right-left/2] > want ){
            right = (right-left/2) -1;
        }
        else if(un_array[right-left/2] < want){
            left = (right-left/2) +1;
        }
        else{
            cout<<"Value Found: "<<un_array[right-left/2]<<" Index of value found is :"<<right-left/2<<endl;
            break;
        }
        if(right+1 == left){
            cout<<"Not found Break"<<endl;
            break;
        }
    }


     return 0;
}