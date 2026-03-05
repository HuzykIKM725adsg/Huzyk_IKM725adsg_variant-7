#include <iostream>                                  //Варіант 7
using namespace std;

int main() {
    int grade;
    char bgrade;

    cout << "Enter your grade (1-5): ";
    cin >> grade;

    switch (grade) {
    case 5:
        bgrade = 'A';
        break;
    case 4:
        bgrade = 'B';
        break;
    case 3:
        bgrade = 'C';
        break;
    case 2:
        bgrade = 'D';
        break;
    case 1:
        bgrade = 'F';
        break;
    default:
        cout << "Invalid grade";
        return 0;
    }

    cout << "Your ECTS grade: " << bgrade;

    return 0;
}