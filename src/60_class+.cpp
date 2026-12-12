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

     char *name = nullptr;

    // default constructor
    Vector2D(){cout << "Default constructor" << endl;}

    // Vector2D(float _x, float _y=100){
    //     name = new char [ 32 ]; 

    //     cout << "Float constructor " << endl;
    //     x = _x;
    //     y = _y;
    // }


    void print(){
        cout << x << ", " << y  << endl;
    }

    ~Vector2D(){
        delete [] name;
        cout << "\ndestructor";
    }

};

Vector2D v1,v2,v3;

void Function(){
    cout << "\nIn function()";
    Vector2D test;
    cout <<"\nExit Function()";
}

int main(){

    // for (int i = 0; i < 3; i ++){
    //     v[i].print(); 
    // }

     Function();







    return 0; 
}


