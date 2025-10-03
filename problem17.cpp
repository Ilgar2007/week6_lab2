#include <iostream>
using namespace std;
#include <iomanip>

bool isPalindrome(int num) {
    int original = num;
    int reversed = 0;

    while (num > 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    return original == reversed;
}

int main() {
    int count = 0;
    int number = 0;

    cout << "First 50 palindrome numbers:" << endl;
    int countrow =0;
    while (count < 50) {
        if (isPalindrome(number)) {
            cout << setw(5) << number << " ";
            count++;
            countrow++;
            if (countrow % 5 == 0) {
                cout << endl;
            }
        }
        number++;
    }


    cout << endl;

    return 0;
}
