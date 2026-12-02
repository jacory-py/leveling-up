#include <iostream>

using namespace std;

int main() {

    int Grade;
    cout << "Enter your grade: ";
    cin >> Grade;

if (Grade >= 90) {
    cout << "You have an A\n";
} else if (Grade >= 80 && Grade < 90) {
    cout << "You have a B\n";
} else if (Grade >= 70 && Grade < 80) {
    cout << "You have a C\n";
} else if (Grade >= 60 && Grade <70) {
    cout << "You have a D\n";
} else {
cout << "You have a F\n";
} return 0;
} 
