#include <iostream>
using namespace std;
float celctofahr(float t){
    float f = 5/9 * (t-32);
    return f;
}

float celctokelvin(float t){
    float k = t - 273;
    return k;
}