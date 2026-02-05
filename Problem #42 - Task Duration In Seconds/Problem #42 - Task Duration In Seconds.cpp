// Problem #42 - Task Duration In Seconds.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    float day, hour, minute, second, totalsecond;
    cout << "enter the task days : \n";
    cin >> day;
    cout << "enter the task hours : \n";
    cin >> hour;
    cout << "enter the taxk minute : \n ";
    cin >> minute;
    cout << "enter the taxk srcond : \n ";
    cin >> second;
    totalsecond = (day * 24 * 60 * 60) + (hour * 60 * 60) + (minute * 60) + second;

    cout << "total taxk second = " << totalsecond << "seconds" << endl;


    return 0;
}

