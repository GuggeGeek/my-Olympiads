#include <iostream>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    long long a = 0, b = 0, t = 0, T = 0;
    bool flaga = true, flagb = false;
    cin >> a >> b >> T;

    while (t <= T) {
        if (!flaga) {
            t += a - t % a;
            flaga = true;
            if ((t / b) % 2 == 1) flagb = true;
            else flagb = false;
        }
        else if (!flagb) {
            t += b - t % b;
            flagb = true;
            if ((t / a) % 2 == 0) flaga = true;
            else flaga = false;
        }
        else { // оба true
            cout << t;
            return 0;
        }
    }
    
    cout << -1;

    return 0;
}