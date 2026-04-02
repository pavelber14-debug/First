#include <stdio.h>

float mercury_day_in_earth();
int main(){
    float length_of_day = mercury_day_in_earth();
    int hours = hours_in_an_earth_day();
    float day = length_of_day * hours;
    printf("День на Меркурии равен %f часам\n", day);
    return 0;
}
float mercury_day_in_earth(){
    return 58.65;
}
int hours_in_an_earth_day(){
    return 24;
}