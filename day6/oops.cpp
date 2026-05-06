#include<bits/stdc++.h>
using namespace std;

 class Student{
    public:
    int rollno;
    string name;
    public:
     void greet(){
        cout<<"Hello I am "<<name;
    }

};
int main(){
    Student s1;
    s1.rollno=27;
    s1.name="Khushi";
    s1.greet();
}