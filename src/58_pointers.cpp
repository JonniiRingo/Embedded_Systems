#include <iostream>
using namespace std;
#include <stdio.h>






int player_x = 100;
int player_y = 200;
int player_score = 50000;
float player_power = 1000;


char player_name[32] = {'R','e','x', ' ', 'B', 'l', 'a', 'd', 'e', 0};

int8_t int8_array[32] = {1,2,3,4,5};

int *p;



int main(){


    // cout << player_name << endl; 
    cout << int8_array << endl;

    p = &player_x;

        cout << "\nvalue pointed to by p = " << *p << endl;

    p = &player_y;

        cout << "\nvalue pointed to by p = " << *p << endl;

    p = &player_score;

        cout << "\nvalue pointed to by p = " << *p << endl;


    p = (int*)&player_power;

        cout << "\nvalue pointed to by p = " << *p << endl;
        
    return 0; 
}