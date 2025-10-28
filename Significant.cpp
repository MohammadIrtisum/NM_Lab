#include <bits/stdc++.h>
using namespace std;

int main() {
    string num;
    cin >> num;
    bool d = false, nz = false;
    int count = 0;

    for (int i = 0; i < num.length(); i++) {
        char c = num[i];
        if (c == '.') {
            d = true;
            continue;
        }
        if (c != '0') {
            count++;
            nz = true;
            } 
        else if (nz) {
            if (d || i < num.length() - 1)
                count++;
        }
    }
    cout<< count << endl;
    return 0;
}

