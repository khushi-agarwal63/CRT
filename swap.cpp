#include<bits/stdc++.h>
using namespace std;
void swap(int &a , int &b){
    int c=a;
    a=b;
    b=c;
}
void swap2(int *a, int *b){
    int c=*a;
    *a=*b;
    *b=c;
}
int main(){
int a=10;
int b=20;
// swap(a,b);
// cout<<a<<" "<<b<<endl;
swap2(&a,&b);
cout<<a<<" "<<b;
}
