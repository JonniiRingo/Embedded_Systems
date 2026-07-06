#include <iostream>
using namespace std;

#include <stdio.h>
#include <cstring>
#include <ctime>
#include <cmath>






struct Point2D{
    int x;
    int y;

    void print(){
        printf("[ %d, %d ]", x, y ); 
    }

    float length(){
        return(  sqrt( x*x + y*y) );
    }
};





// Point2D p1, p2;




Point2D points[ 100 ];



union Power {
    int8_t  lowPower;
    int32_t highPower;
    char    powerName[16];
};

Power p3;




enum class months : uint8_t {JAN = 10, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC}; 

enum class summerMonths : uint8_t {JUN, JUL, AUG};

summerMonths birthdayMonth = summerMonths::JUN;


int main(){

    // p1.x = 10;
    // p1.y = 20;

    // p2.x = -1;
    // p2.y = -2;


    // printf("\np1 = [%d, %d ], p2 = [%d, %d]", p1.x, p1.y, p2.x, p2.y);

// Point 2D
    // for (int index = 0; index < 100; index++){
    //     points[index].x = index *2;
    //     points[index].y = index /2;
    // }

    // for (int index = 0; index < 100; index++){
    //     printf("\npoints[ %d ] = ", index );
    //     points[ index ].print();
    //     printf("\nLength = %f", points[index].length());
    // }

////////////Union 
// printf("\nBefore...," );
// printf("\nsizeof Power =%d ", sizeof(Power));


// printf("\nPower of .lowpower = %d ", p3.lowPower);
// printf("\nPower of .highPower = %d ", p3.highPower);
// printf("\nPower of .powerName = %s ", p3.powerName);

// // insertig values
// p3.lowPower = 34;




// printf("\nAfter...," );
// printf("\nsizeof Power =%d ", sizeof(Power));


// printf("\nPower of .lowpower = %d ", p3.lowPower);
// printf("\nPower of .highPower = %d ", p3.highPower);
// printf("\nPower of .powerName = %s ", p3.powerName);


//Enums
cout << "My birthday is in " << (int)birthdayMonth << endl;


    return 0; 
}