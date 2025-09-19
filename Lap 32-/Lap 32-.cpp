// Lap 32-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void prime(int a) {
    bool isprime = true;
    if (a <= 1) {
        isprime = false;
    }
    else {
        for (int i = 2; i * i <=a ; i++) {
            if (a % i == 0) {
                isprime = false;
                break;
            }

        }
    }
    if (isprime) {
        cout << "Number is prime";
    }
    else {
        cout << "Number is not prime";
    }
}

int main()
{
    int num;
    cout << "Enter the number ,please : ";
    cin >> num;
    prime(num);
    return 0;
    
}

