#include <iostream>
using namespace std;

double calculateSeries(int n);
double result;

int main() {
    int n;
    cout << "Enter number of members: ";
    cin >> n;
    for (int k = 1; k <= n; k++) {
        cout << k << " count of member = " << calculateSeries(k) << endl;
    }
    return 0;
}

double calculateSeries(int n) {
    if (n == 1) {
        return 30.0;
    }
    result = calculateSeries(n - 1) / 3.0;
    return result;
}