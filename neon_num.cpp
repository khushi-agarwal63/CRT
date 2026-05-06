#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int sum=0;
    int val=num*num;
    while(val>0){
        int lst=val%10;
        sum+=lst;
        val/=10;
    }
    if(sum==num) cout<<"Its a neon Num"<<endl;
    else cout<<"Not a neon num";
}