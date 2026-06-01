/*
 * main.cpp
 *
 *  Created on: May 31, 2026
 *      Author: Moreau
 */

#include <iostream>
using namespace std;

int main() {
    // Step 1: Ask the user for three integers
    int a, b, c;
    cout << "Enter three integer values separated by spaces, not commas: ";
    cin >> a >> b >> c;

    // Step 2: Create integer pointers to dynamic memory
    int* pA = new int;
    int* pB = new int;
    int* pC = new int;

    // Step 3: Store the values into the dynamically allocated memory
    *pA = a;
    *pB = b;
    *pC = c;

    // Step 4: Display the contents of the variables and pointers
    cout << "\n--- Variable Values ---\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    cout << "\n--- Pointer Values (Dereferenced) ---\n";
    cout << "*pA = " << *pA << endl;
    cout << "*pB = " << *pB << endl;
    cout << "*pC = " << *pC << endl;

    cout << "\n--- Pointer Addresses ---\n";
    cout << "pA = " << pA << endl;
    cout << "pB = " << pB << endl;
    cout << "pC = " << pC << endl;

    // Step 5: Free the allocated memory
    delete pA;
    delete pB;
    delete pC;

    // Optional: Set pointers to nullptr for safety
    pA = nullptr;
    pB = nullptr;
    pC = nullptr;

    return 0;
}
