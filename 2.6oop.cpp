#include <iostream>
#include "Date.h"
#include <windows.h>
using namespace std;


int main(){
    SetConsoleCP(1251);      
    SetConsoleOutputCP(1251);
    {
        Date d1, d2;

        cout << "\nEnter first date (d1):" << endl;
        cin >> d1; 

        cout << "\nEnter second date (d2):" << endl;
        cin >> d2; 

        cout << "\nResults:" << endl;
        cout << "d1: " << d1 << endl;
        cout << "d2: " << d2 << endl;

 
        if (d1 > d2)
            cout << "Result: d1 > d2 (d1 is later)" << endl;
        else if (d1 < d2)
            cout << "Result: d1 < d2 (d1 is earlier)" << endl;
        else
            cout << "Result: d1 == d2 (dates are equal)" << endl;

      
        cout << "\nIncrement demo for d1:" << endl;
        cout << "Current d1: " << d1 << endl;
        cout << "d1++ (post): " << d1++ << " -> next d1: " << d1 << endl;
        cout << "++d1 (pre):  " << ++d1 << endl;

        cout << "\nCounters inside block:" << endl;
        cout << "Date: " << Date::getCounter() << endl;
    }
    return 0;
}