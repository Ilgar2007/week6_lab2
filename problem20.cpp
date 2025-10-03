#include <iostream>
using namespace std;

string ConvertMillis(long millis) {
    int seconds = millis / 1000;
    int minutes = seconds / 60;
    int hours = minutes / 60;
    return to_string(hours)+ ":"+to_string(minutes%60)+":"+to_string(seconds%60);

}


int main() {
    cout<<ConvertMillis(5555000);
    return 0;

}

