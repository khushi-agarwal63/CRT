#include<bits/stdc++.h>
using namespace std;
int main(){
    int num , original , rev=0,rem;
    cin>>num;
    original=num;
    while(num>0){
        rem=num%10;
        rev=rev*10+rem;
        num/=10;
    }
    
    if(original==rev) cout<<"Its palindrome";
    else cout<<"Its not a palindrome";
}