#include <iostream>

using namespace std;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long N = 0;
	cin >> N;

	long long i = 2 * N - 1;
	long long m = i - N - 1;
	long long ans = N * i;
	ans += (m + 1) * (m + 1); // переполнение, нужно ставить __int128 в вижуал студио не работает


	cout << ans;
	return 0;
}