#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long tong = 0;
    long long maxv;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        tong += x;

        if (i == 0 || x > maxv) {
            maxv = x;
        }
    }

    cout << tong << " " << maxv << endl;

    return 0;
}
