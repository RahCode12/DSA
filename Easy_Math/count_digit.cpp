#include <iostream>
#include <cmath>
using namespace std;


int main() {
    int n{};
    cout<<"Enter n:" ;
    cin>>n;

    int number_of_digit = floor(log10(n))+1;
    cout<<"Number of Digit in the Given Number "<<n<<" is "<<number_of_digit<<endl;

    //Native Method
    number_of_digit = 0;
    while(true){
        n = n/10;
        number_of_digit++;
        if(n==0){
            break;
        }
    }
    cout<<"[Alternative Method] Number of Digit "<<n<<" is "<<number_of_digit<<endl;



    return 0;
}