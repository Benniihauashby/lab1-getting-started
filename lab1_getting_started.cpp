#include <iostream>
#include <string>
using namespace std;

int main() {
    int points;
    string name;

    cout << "Enter your points:";
    getline(cin, points);

    cout << "Enter your name:";
    getline(cin, name);
    // cin >> name;

    // Output should be Hello, [name]! The computer has seen fit to assign you [points] points.
    cout << "Hello, " << name << "! The computer has seen fit to assign you " << points << " points." << endl;

    return 0;

}