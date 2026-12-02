/*
CSC-134
M6T1 - Basic Arrays
Mario Bates
12/02/2026
*/

#include <iostream>
#include <string>
using namespace std;

void method1();
void method2();

// Main function
int main() {

    method1();
    method2();

    return 0;
}

// Function definitions
void method1() {
    // Method 1 - No arrays
    cout << "Part 1 - Car Count" << endl;
    cout << "Day 0 = Monday, Day 4 = Friday" << endl;

    const int SIZE = 5;
    int count = 0;
    int cars_today;
    int cars_total = 0;
    double cars_avg = 0.0;

    while (count < SIZE) {
        cout << "Day " << count << ": ";
        cin >> cars_today;
        cars_total += cars_today;
        count++;  
    }

    cout << "Total = " << cars_total << endl;
    cars_avg = (double) cars_total / SIZE;
    cout << "Average = " << cars_avg << endl;
}

void method2() {
    // Method 2 - Using arrays
    cout << "\nPart 2 - Car Count" << endl;

    const int SIZE = 5;
    string days[SIZE] = {"M", "T", "W", "Th", "F"};
    int cars[SIZE];
    int cars_total = 0;
    double cars_avg = 0.0;

    // Enter daily car counts
    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << ": ";
        cin >> cars[i];
        cars_total += cars[i];
    }

    // Calculate total and average
    cars_avg = (double) cars_total / SIZE;
    cout << "Total = " << cars_total << endl;
    cout << "Average = " << cars_avg << endl;

    // Display weekly car counts
    cout << "\nWeekly Car Counts" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << ": ";
        cout << cars [i] << endl;
    }
}