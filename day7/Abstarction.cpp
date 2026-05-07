#include<bits/stdc++.h>
using namespace std;

class Shape{
public:
    virtual void perimeter() = 0;
    virtual void Area() = 0;
};

class Circle : public Shape{
    float r;

public:
    Circle(){
        cout << "Circle Constructor Created" << endl;
    }

    void setRadius(float radius){
        r = radius;
    }

    void perimeter(){
        cout << "Perimeter of Circle = " << 2 * 3.14 * r << endl;
    }

    void Area(){
        cout << "Area of Circle = " << 3.14 * r * r << endl;
    }

    ~Circle(){
        cout << "Circle Destructor Called" << endl;
    }
};

class Rectangle : public Shape{
    float len, bre;

public:
    Rectangle(){
        cout << "Rectangle Constructor Created" << endl;
    }

    void setData(float l, float b){
        len = l;
        bre = b;
    }

    void perimeter(){
        cout << "Perimeter of Rectangle = " << 2 * (len + bre) << endl;
    }

    void Area(){
        cout << "Area of Rectangle = " << len * bre << endl;
    }

    ~Rectangle(){
        cout << "Rectangle Destructor Called" << endl;
    }
};

class Square : public Shape{
    float side;

public:
    Square(){
        cout << "Square Constructor Created" << endl;
    }

    void setSide(float s){
        side = s;
    }

    void perimeter(){
        cout << "Perimeter of Square = " << 4 * side << endl;
    }

    void Area(){
        cout << "Area of Square = " << side * side << endl;
    }

    ~Square(){
        cout << "Square Destructor Called" << endl;
    }
};

int main(){

    int n;

    while(true){

        cout << "\nEnter Choice" << endl;
        cout << "1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Square" << endl;
        cout << "4. Exit" << endl;

        cin >> n;

        switch(n){

            case 1:{
                Circle c;
                float r;

                cout << "Enter Radius : ";
                cin >> r;

                c.setRadius(r);

                c.perimeter();
                c.Area();

                break;
            }

            case 2:{
                Rectangle r;
                float l, b;

                cout << "Enter Length and Breadth : ";
                cin >> l >> b;

                r.setData(l, b);

                r.perimeter();
                r.Area();

                break;
            }

            case 3:{
                Square s;
                float side;

                cout << "Enter Side : ";
                cin >> side;

                s.setSide(side);

                s.perimeter();
                s.Area();

                break;
            }

            case 4:
                exit(0);

            default:
                cout << "Invalid Choice" << endl;
        }
    }

    return 0;
}