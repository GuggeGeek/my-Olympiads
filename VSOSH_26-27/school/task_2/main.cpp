#include <iostream>
#include <cmath>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long x, y, a, b, m, d;
	cin >> x >> y >> a >> b >> m >> d;

	if (m < a || m < b || abs(x) * 2 > d || abs(y) * 2 > d) cout << -1;
	else if (a + b > m) cout << 2;
	else if (((x > 0 && y < 0) || (x < 0 && y > 0)) && (abs(x) * 2 + abs(y) * 2 > d)) cout << 2;
	else cout << 1;

	return 0;
}