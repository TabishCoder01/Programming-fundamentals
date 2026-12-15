#include <iostream>
using namespace std;

int main() {
    double mark1, mark2, mark3, mark4, mark5;

    cout << "Enter marks for five subjects: ";
    cin >> mark1 >> mark2 >> mark3 >> mark4 >> mark5;

    double total = mark1 + mark2 + mark3 + mark4 + mark5;
    double percentage = (total / 500) * 100;

    cout << "Total marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}