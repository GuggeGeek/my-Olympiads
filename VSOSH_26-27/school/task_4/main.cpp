#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n = 0;
	long long k = 0;
	cin >> n >> k;
	vector<long long> st(n, 0);
	for (int l = 0; l < n; l++) {
		cin >> st[l];
	}

	auto it = st.begin() + n / 2;
	long long lm = *min_element(st.begin(), it - 1);
	long long rm = *min_element(it, st.end());

	long long mini = min(lm, rm);
	long long maxi = max(lm, rm);

	if (maxi - mini >= k) cout << mini + k;
	else {
		k -= maxi - mini;
		if (k % 2 == 0) {
			cout << maxi + k / 2;
		}
		else {
			cout << maxi + k / 2 + 1;
		}
	}

	return 0;
}