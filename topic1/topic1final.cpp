#include <iostream>
using namespace std;

// a tool that will put all the numbers until the inputed numbers

int main(){

    int num;

    cout << "Enter a number: ";
    cin >> num;

    while (num <= 0) {
        cout << "Not a valid number!\n";
        cout << "Enter a number: ";
        cin >> num;
    }

    if (num >= 0) {
        for (int x = 0; x < num; x++) {
        cout << x << " ";
        }
    }
}