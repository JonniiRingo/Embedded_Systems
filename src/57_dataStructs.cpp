#include <iostream>
#include <stdio.h>
using namespace std;



int points_x[ 1000 ];
int points_y[ 1000 ];
int points_z[ 1000 ];

int main(){

    for (int index = 0; index < 1000; index++){
        points_x[ index ] = index;
        points_y[ index ] = 1000 - index;
        points_z[ index ] = index*2;
    }

    for(int index = 0; index < 1000; index++){
        printf("\nPoint[ %d ] = [%d, %d, %d]",index, points_x[index], points_y[ index ], points_z[ index ]);
    }


    return 0; 
}