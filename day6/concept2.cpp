#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    int rollno;
    string name;
    public:
        Student(int a,string b){
            this->rollno=a;
            this->name=b;
        }
        //copy contructor
        Student(Student& obj){
            this->rollno=obj.rollno;
            this->name=obj.name;
            cout<<"Testing copy contructor"<<endl;
        }
        void details(){
            cout<<rollno<<" "<<name<<endl;
        }
};
int main(){
    Student s1(23,"khushi");
    s1.details();
    Student s2 = s1;
    s2.name="Aman";
    s1.details();
    s2.details();

    //copy constructor
    Student s3(s2);
    s3.name="Aditya";
    s2.details();
    s3.details();

    Student s4(s3); //copy contructor
    s4.name=s2.name;
    s4.rollno=s2.rollno;
    s4.details();

}