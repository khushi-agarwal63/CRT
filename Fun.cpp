#include<iostream>
using namespace std;
int sum(int a , int b){
    return a+b;
}
void swap(int &a , int &b){
    int c=a;
    a=b;
    b=c;
}
void fun(int *p){
    p=p+1;
}
int main(){
    // int a=23,b=34;
    // swap(a,b);
    // cout<<a<<" "<<b;
    // // cout<<sum(a,b);
    // return 0;
    // int a=5;
    // int *ptr=&a;
    // cout<<*ptr;
    // int**p2=&ptr;
    // cout<<a<<" "<<ptr<<" "<<p2<<" "<<&p2<<endl;
    // cout<<*ptr<<" "<<*p2<<" "<<**p2;
    // cout<<**p2<<endl;

    // int a=100;
    // int *p=&a;
    // *p=53;
    // cout<<*p;

    // int a=100;
    // int *p=&a;
    // int *x=p;
    // *x-=5;
    // cout<<

    // int a=1 , b=3;
    // int *p=&a;
    // p=&b;
    // *p=7;
    // cout<<a<<" "<<b;

    // int a=3;
    // int *p=&a;
    // int **q=&p;

    // *p=*p+2;
    // **q=**q+3;

    // cout<<a; 

    // int a=10;
    // int b=20;
    // int *p=&a;
    // int **q=&p;
    // p=&b;
    // **q=50;
    // cout<<a<<" "<<b;
    // return 0;

    // int x;
    // int &y=x;
    // y=9;
    // cout<<x;
    int a=10;
    int *p=&a;
    fun(p);
    cout<<*p;
}

