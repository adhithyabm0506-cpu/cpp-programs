#include<iostream>
using namespace std;

int main(){
    int fact, i, n=1;

    cout<<"Enter the factorial number: ";
    cin>>fact;

    for(i=1; i<=fact; i++){
        n=n*i;
    }

    cout<<"Factorial = "<<n<<endl;

    return 0;
}