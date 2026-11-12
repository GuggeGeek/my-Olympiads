#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long s = 0, p = 0, ans = 0, a = 1;
	cin >> s >> p;
	
	while (a <= p / 2 - a && a <= s / a) {
		ans += min(p / 2 - a, s / a) - a + 1;
		a++;
	}

	cout << ans;

	return 0;
}