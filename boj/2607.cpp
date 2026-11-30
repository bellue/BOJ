#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;

    string first;
    cin >> first;

    map<char, int> ori;

    for (char x : first) {
        ori[x]++;
    }

    int ans = 0;

    for (int i = 0; i < n - 1; i++) {
        string s;
        cin >> s;

        int check1 = 0;
        int check2 = 0;

        map<char, int> diff;

        for (char x : s) {
            diff[x]++;
        }

        for (const auto& x : ori) {
            diff[x.first] -= x.second;
        }

        for (const auto& x : diff) {
            if (x.second < 0) {
                check1 += -x.second;
            } else if (x.second > 0) {
                check2 += x.second;
            }
        }

        if (check1 <= 1 && check2 <= 1) {
            ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}