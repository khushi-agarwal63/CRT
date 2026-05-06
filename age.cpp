#include<iostream>
using namespace std;
int main(){
    // int age;
    // cin>>age;
    // if(age>=18) cout<<"Adult";
    // else cout<<"Minor";

    // int num;
    // cout<<"Enter a num: ";
    // cin>>num;
    // if(num%2==0) cout<<"Even";
    // else cout<<"Odd";

    // int a=1 , b=2;
    // char d='\0';
    // if(a,d,b) 
    // cout<<"Tiger";
    // else cout<<"Penguine";

    // int marks;
    // cin>>marks;
    // if(marks >=90) cout<<"O";
    // else if(marks>=80) cout<<"A";
    // else if(marks>=70) cout<<"B";
    // else cout<<"F";

    // int num;
    // cin>>num;
    // if(num>0){
    //     if(num%2==0) cout<<"Positive even";
    //     else cout<<"Positive odd";
    // }
    // else cout<<"Not Positive";

   int year;
   cin>>year;
   if((year%4==0 && year%100!=0) || year%400==0) cout<<"Leap year";
   else cout<<"Not a leap year";

}