#include <iostream>

using namespace std;

int numberOfDaysInDecember(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    } else {
        return 28;
    }
}
int main() {
    int year;
    for (int year = 2100; year >= 1983; year--) {
        int daysinFebruary=numberOfDaysInDecember(year);
        cout<<"Year"<<year<<"-"<<daysinFebruary<<"Days in february"<<endl;
    }
    return 0;
}