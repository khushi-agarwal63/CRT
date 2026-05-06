#include<iostream>
#include <cmath>
using namespace std;
int main(){
    int num;
    cin>>num;
    int sum=0;
    int cnt=0;
    int fac=1;
    while(num>0){
        int last_val=num%10;
        cnt++;
        sum+=last_val;
        fac*=last_val;
        num/=10;
    }
    
    cout<<"Sum : "<<sum<<","<<"Count : "<<cnt<<" , "<<" Factorial:"<<fac<<endl;;

    int lg=floor(log(num))+1;
    cout<<lg;

}