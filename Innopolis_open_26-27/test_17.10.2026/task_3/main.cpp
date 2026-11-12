#include <iostream>
#include <vector>
using namespace std;

vector<long long> st(40000, 0);

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n = 0;
    cin >> n;
    for (int l = 0; l < n; l++) {
        cin >> st[l];
    }

    for (int l = n - 1; l >= 0; l--) {
        cout << st[l] << " ";
    }

    return 0;
}