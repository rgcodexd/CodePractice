#include <iostream>
using namespace std;
double computeSeriesSum(int n) {
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum -= 1.0 / i / i;
        } else {
            sum += 1.0 / i / i;
        }
    }
    return sum;
}
int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    double seriesSum = computeSeriesSum(n);
    cout << "The sum of the first " << n << " terms of the series is: " << seriesSum << endl;

    return 0;
}
