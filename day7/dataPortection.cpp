#include<bits/stdc++.h>
using namespace std;
class Student{
    int age;
    public:
        int getAge(){ //getter
            return this->age=age;
        }
        void setAge(int age){  //setter
            if(age>0) this->age=age;
        }
};

class details{
    int marks;
    public:
    int getMarks(){ //getter
        return this->marks=marks;
    }
    void setmarks(int marks){  //setter
        if(marks>=0 && marks<=100) this->marks=marks;
    }
};
int main(){
    details d;
    d.setmarks(20);
    d.setmarks(-10);
    cout<<"Marks : "<<d.getMarks()<<endl;
}