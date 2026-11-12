#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int t = 0;
    cin >> t;
    for (int l = 0; l < t; l++) {// тесты
        int n = 0;
        cin >> n;
        map <long long, int> list;
        vector<int> st;
        for (int j = 1; j <= n; l++) {
            long long a = 0;
            cin >> a;
            if (list.find(a) != list.end()) {
                st.push_back(list[a]);
            }
            else list[a] = j;
        }
        sort(st.begin(), st.end());
        cout << st[st.size()] - st[1] + 1 << "\n";
    }

    return 0;
}