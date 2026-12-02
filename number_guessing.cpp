#include <iostream>

using namespace std;

int main() {
    int number;
    cout << "Enter a number between 1 and 100: ";
    cin >> number;

    if (number < 1 || number > 100) {
        cout << "Invalid input. Please enter a number between 1 and 100." << "\n";
        return 1; 
    } else {
        cout << "You entered: " << number << "\n";
    
     for (int i = 1; i <= 10; i++) {
        cout << number << " x " << i << " = " << number * i << "\n";
    }
}

return 0;
}