#include <bits/stdc++.h>
using namespace std;

double f(double x) {
    return x*x*x - x - 1; 
}

int main() {
    double a, b, c;
    cin >> a >> b;
    double tol = 0.0001; 
    while ((b - a)>=tol) {
        c = (a + b) / 2;

        if (f(c) == 0.0)
            break;
        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }
    cout<<fixed<<setprecision(2)<<c<< endl;
    return 0;
}
