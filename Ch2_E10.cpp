/*
File NameL Ch2_E10
Date: 9/2025
Programmer: Jamen Cannady
Requirments: calculating mpg of a car
*/

#include <iostream>
using namespace std;

int main()
{
    int Gas, Miles;
    
    cout << "Please enter the amount of miles driven before needing to refule ";
    cin >> Miles;
    cout << "Please enter the gallons of gas the car hold ";
    cin >> Gas;
    double Mpg = static_cast<double>(Miles) / Gas;
    cout << "Your car gets " << Mpg << " miles per gallon";
}
