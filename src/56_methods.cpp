#include <iostream>
#include <stdio.h>
using namespace std;

char firstName[32], lastName[32];

int main(){

while (1){
    printf("\nHello, what is your name?");
    scanf("%s %s", firstName, lastName);
    printf("\nYour name is %s %s",firstName, lastName);
}





    return 0;
}