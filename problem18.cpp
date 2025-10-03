#include <iostream>
using namespace std;
#include <cmath>

// double e = 2.7182;
double seriesA (int n) {
    double result;
    double pi = 3.1415;
    for (int i = 1; i <= n; i++) {
        result = pi * pow(2, -i);
    }
    cout<<"Series A result: "<<result<<endl;
}


double seriesB (int n) {
    double e = 2.7182;
    double result;
    double pi = 3.1415;
    for (int i = 1; i <= n; i++) {
        result = pi/2 * pow(i, e);
    }
    cout<<"Series B result: "<<result<<endl;
}
using namespace std;

double seriesC(int n) {
    double pi = 3.1415;
    double result = 0.0;
    for (int i = 1; i <= n; i++) {
        result += pow(-2, i) / (2 * pi + i);
    }
    cout << "Series C result: " << result << endl;
    return result;
}

double seriesD (int n){
    double pi = 3.1415;
    double e = 2.7182;
    float result;
    for (int i = 1; i <= n; i++) {
        result = sqrt((2*i*pi)/pow(e,i));
    }
    cout << "Series D result: " << result << endl;
    return result;
}



int main() {
    seriesA (1);
    seriesB (1);
    seriesC (1);
    seriesD (1);
    return 0;

}

