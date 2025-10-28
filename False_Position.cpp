#include <bits/stdc++.h>
using namespace std;

double f(double x) {
    return x*x*x - x - 1; 
}

int main() {
    double a, b, c;
    cin >> a >> b;

    double tol = 0.0001;
    do {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        if (f(c) == 0.0)
            break;
        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    } while (fabs(f(c)) > tol);

    cout<< c << endl;
    return 0;
}
