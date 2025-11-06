// #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;// Circle Area Inscribed in a Square

float Mycala(float num) {

    int PI = 3.14159265359;

    return (PI * ceil(pow(num, 2)) / 4);



}

int main()
{

    int PI = 3.14;
    float R;

    cout << "Enter the Area: ";
    cin >> R;
    cout << endl;

    cout << Mycala(R) << endl;



}

