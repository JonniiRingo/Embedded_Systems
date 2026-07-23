#include <iostream>
#include <stdio.h>
#include <cstring>
#include <ctime>
#include <cmath>
using namespace std;




class Vector2D {
private:
    // float x; 
    // float y;

public:
    
    float x = 5; 
    float y = 10;

    // default constructor
    Vector2D(){cout << "Default constructor" << endl;}

        Vector2D(float _x, float _y=100){
            cout << "Float constructor " << endl;
            x = _x;
            y = _y;
        }
        // single float constructor
        // Vector2D(float n){
        //     cout << "Float constructor " << endl;
        //     x = n;
        //     y = n;
        // }

    // void setX(float f){
    //     x = f;
    // }

    // void setY(float f ){
    //     y = f; 
    // }

    // float getX(){
    //     return x;
    // }

    // float getY(){
    //     return y; 
    // }

    void print(){
        cout << x << ", " << y  << endl;
    }

};

Vector2D v1(10,20); 
Vector2D v2(1);
Vector2D v3;



int main(){


// v1.x = 1;
// v1.y = 2;

// v2.x = 5;
// v2.y = 7;

// v3.x = 10;
// v3.y = 20;

    // cout << "\nv1: x = " << v1.x << "\ny = " << v1.y << endl;
    // cout << "\nv2: x = " << v2.x << "\ny = " << v2.y << endl;
    // cout << "\nv3: x = " << v3.x << "\ny = " << v3.y << endl;



    // v1.print();
    // v2.print();
    // v3.print();

Vector2D *p = &v1; 
p->print();

p = &v2;
p->print();

p = &v3;
p->print();






    return 0; 
}


