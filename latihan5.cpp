#include <iostream>
using namespace std;

void tukar(int *c, int *d){
    int temp;
    temp = *c;
    *c = *d;
    *d = temp;
}

int main(){
    int a = 10, b = 20;

    cout<<"sebelum ditukar : "<<endl;
    cout<<"a : "<<a<<endl;
    cout<<"b : "<<b<<endl;
    tukar(&a, &b);
    cout<<"setelah ditukar : "<<endl;
    cout<<"a : "<<a<<endl;
    cout<<"b : "<<b<<endl;
}