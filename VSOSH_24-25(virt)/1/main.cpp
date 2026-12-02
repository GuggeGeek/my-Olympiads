#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long n = 0, a = 0, b = 0;
	cin >> n >> a >> b;

	long long k = (b * n + a) / (a + b);
	if (2 * ((b * n + a) % (a + b)) >= a + b) k++;

	if (k == 1) cout << 2;
	else if (k == n) cout << n - 1;
	else cout << k;

	return 0;
}