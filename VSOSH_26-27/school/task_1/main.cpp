#include <iostream>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long u, a, b, n;
	cin >> u >> a >> b >> n;
	
	cout << u + (n / a) - (n / b);

	return 0;
}