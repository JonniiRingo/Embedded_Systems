#include <iostream>
#include <stdio.h>
#include <ctime>
#include <string>
#include <cmath>
using namespace std; 





//simple 2D vector class
class Vector2D{

private: 

public:

        static int idNum;

        float x = 0;
        float y = 0; 

        char *name = nullptr;

        // default constructor
        Vector2D(){
            name = new char[32];
            cout << "\nidNum = " << idNum++;
            cout << "\ndefault constructor " << endl;
        } // end Vector2D default

        Vector2D (Vector2D &v){

            this ->x = v.x;
            this ->y = v.y;

            //alocate array on heap


            name = new char[32];

            //deep copy the string
            strcpy(name, v.name);

            cout << "\nidNum = " << idNum++;
            cout << "\ncopy constructor " << endl;
        }// end copy constuctor

        Vector2D(float _x, float _y){
            name = new char[32];
            cout << "\nidNum = " << idNum++;
            cout << "\ndefault constructor " << endl;
            x = _x;
            y = _y;
        } // end Vector2D

        ~Vector2D(){
            delete [] name; 
            cout << "\ndestructor" << endl; 
        }

        void print(){
            printf("\n<%f, %f>", x, y);
        }

        Vector2D operator +(Vector2D &v){
            Vector2D result;
            result.x = x + v.x;
            result.y = y + v.y;
            return ( result ); 
        }

        Vector2D operator -(Vector2D &v){
            Vector2D result;
            result.x = x - v.x;
            result.y = y - v.y;
            return (result);
        }


        float operator *(Vector2D  &v){
            float result = x*v.x + y*v.y;
            return (result); 
        }

        Vector2D & operator =( const Vector2D &v){

            this ->x = v.x;
            this ->y = v.y;

            //alocate array on heap


            name = new char[32];

            //deep copy the string
            strcpy(name, v.name);

            cout << "\nidNum = " << idNum++;
            cout << "\nAssignment Operator " << endl;

            return( *this );
        }




};

int Vector2D::idNum = 10;
Vector2D vlist[5];
Vector2D v1(1,2),v2(2,3),v3(3,4),v4(11,13);


int main(){

    Vector2D vec1(v1);

    cout << "\nBefore.. ";
    v1.print();
    v2.print();
    v3.print();

    cout << "\nAfter.. ";
    v1.print();
    v2.print();
    v3.print();

    Vector2D sum;

    sum = v1 + v2 + v3;

    cout << "\nSum = " ; 
    sum.print();

    cout << "\nDot product of v1.v2 = " << (v1 * v2);





    return 0; 
}// end main
