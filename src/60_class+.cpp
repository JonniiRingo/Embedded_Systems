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

    static int idNum;

    // char *name = nullptr;

    // default constructor
    Vector2D(){
        // name = new char [ 32 ]; 
        cout << "\nidNum - " << idNum++;
        cout << "\nDefault constructor" << endl;
    }

    Vector2D(float _x, float _y=100){
        // name = new char [ 32 ]; 
        cout << "\nidNum - " << idNum++;
        cout << "Float constructor " << endl;
        x = _x;
        y = _y;
    }




    ~Vector2D(){
        // delete [] name;
        cout << "\ndestructor" << endl;
    }

    void print(){
        // cout << x << ", " << y  << endl;
        printf("\n<%f, %f>", x, y );
    }

    Vector2D operator +(Vector2D &v){
        Vector2D result; 
        result.x = x + v.x;
        result.y = y + v.y; 
        return (result);
    }

    Vector2D operator -(Vector2D &v){
        Vector2D result; 
        result.x = x - v.x;
        result.y = y - v.y; 
        return (result);
    }

    float dot (Vector2D &v){

        float result = x*v.x + y*v.y;
        return (result);
    }

    float cross (Vector2D &v){
        float result = 0;
        return (result);
    }


};





Vector2D v[ 5 ];
Vector2D v1(1,2),v2(2,3),v3(3,4),v4(11,13); 


int Vector2D::idNum = 10;

int main(){

cout << "\nBefore" << endl; 
v1.print();
v2.print();
v3.print();





cout << "\nAfter" << endl; 
v1.print();
v2.print();
v3.print();


Vector2D sum;

sum = (v1 + v2) - v3; 

cout << "sum = " << endl;
sum.print();


cout << "Dot product of v1.v2 =" << v2 dot() v2 << endl;

    return 0; 
}