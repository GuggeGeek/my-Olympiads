#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    
    long long L = 0, k = 0;
    cin >> L >> k;
    long long c = L / k;
    long long m = L / c;
    if (L % m != 0) m++;
    
    if (L % m != 0) cout << m * 2 << " 2";
    else cout << m * 2 << " 1";

    return 0;
}