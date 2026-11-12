#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n = 0;
    long long a = 0;
    cin >> n;
    for (int l = 0; l < n; l++) {
        long long b = 0;
        cin >> b;
        a += b;
    }

    cout << a;

    return 0;
}