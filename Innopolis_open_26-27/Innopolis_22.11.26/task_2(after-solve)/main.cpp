#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>

using namespace std;

const long long mod = 1e9 + 7;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int q = 0;
	cin >> q;
	long long ans = 0, total = 0;
	map<long long, int> kol;
	set<pair<long long, long long>> used;
	for (int l = 0; l < q; l++) {
		long long k = 0, b = 0;
		cin >> k >> b;

		if (!used.count({ k, b })) {
			used.insert({ k, b });

			long long c = kol[k], old = (c * (c - 1) / 2) % mod, other = total - old;
			
			ans = (ans - (old * other) % mod + mod) % mod;

			kol[k]++; c++;
			long long now = c * (c - 1) / 2 % mod;

			ans = (ans + (now * other) % mod) % mod;
			total = (total - old + now + mod) % mod;
			
		}

		cout << ans << "\n";
	}

	return 0;
}