#include<bits/stdc++.h>
using namespace std;
class Animal{
    public:
    void eat(){
        cout<<"Eating\n";
    }
    virtual void speak()=0; //pure virtual
};
class Dog : public Animal{
    public:
    void Speak(){
        cout<<"Barks\n";
    }
};
class Cat : public Animal{
    public: 
    void speak(){
        cout<<"Meow";
    }
};

int main(){
    Cat c;
    c.speak();
}