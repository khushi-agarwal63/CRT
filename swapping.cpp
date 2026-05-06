#include<iostream>
using namespace std;
int main(){
    int a=5;
    int b=6;
    // with third variable
    // int temp = a;
    // a=b;
    // b=temp;
    
    // cout<<a<<" "<<b<<endl;
    // without third variable
    a=a^b ;
    b=a^b;
    a=a^b;

    cout<<a<<" "<<b<<endl;

    return 0;
}