#include <iostream>
#include "soal.h"
using namespace std;
int main(){
    float celc;

    cout<<"masukkan derajat dalam celcius : ";
    cin>>celc;

    cout<<"derajat dalam fahrenheit : "<<celctofahr(celc)<<endl;
    cout<<"derajat dalam kelvin : "<<celctokelvin(celc)<<endl;
}