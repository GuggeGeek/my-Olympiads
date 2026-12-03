#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n = 0;
	cin >> n;
	vector<string> st(n);
	for (int l = 0; l < n; l++) cin >> st[l];

	for (int l = 1; l < n; l++) {
		int raz1 = st[l - 1].size();
		int raz2 = st[l].size();

		if (raz2 > raz1) continue;

		if (raz1 == raz2) {
			bool f = false;
			bool low = false;
			for (int j = 0; j < raz1; j++) {
				if (st[l - 1][j] > st[l][j]) {
					low = true;
					f = true;
				}
				else if (st[l - 1][j] < st[l][j]) f = true;
				if (f) break;
			}
			if (low) st[l] += '0';
			continue;
		}

		bool f = false;
		bool who = false; // false = верх больше
		bool rav = false;
		for (int j = 0; j < min(raz1, raz2); j++) {
			if (st[l - 1][j] != st[l][j]) rav = true;
			if (st[l - 1][j] < st[l][j]) {
				who = true;
				f = true;
			}
			else if(st[l - 1][j] > st[l][j]) f = true;
			if (f) break;
		}
		if (!rav) st[l] = st[l - 1];
		else {
			if (who) st[l] += string(raz1 - raz2, '0');
			else st[l] += string(raz1 - raz2 + 1, '0');
		}
	}

	cout << st[n - 1];

	return 0;
}