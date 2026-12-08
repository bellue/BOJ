#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
#include <string>

using namespace std;

int p, m;
vector<vector<pair<int, string>>> room;   // first = 레벨, second = 닉네임

bool cmp(const pair<int, string>& a, const pair<int, string>& b) {
    return a.second < b.second;   // 닉네임 사전순
}

void sorting(vector<pair<int, string>>& v) {
    sort(v.begin(), v.end(), cmp);
}

int main() {
    cin >> p >> m;
    for(int i = 0; i < p; i ++) {
        int x; string c;
        cin >> x >> c;
        bool flag = true;
        for(int j = 0; j < room.size(); j ++) {
            if(room[j].size() == m) {
                continue;
            }
            if(room[j][0].first + 10 >= x && room[j][0].first - 10 <= x) {
                room[j].push_back({x, c});
                flag = false;
                break;
            }
        }
        if(flag) {
            room.push_back({{x, c}});
        }
    }
    for(int i = 0; i < room.size(); i ++) {
        sorting(room[i]);
        if(room[i].size() == m) {
            cout << "Started!" << '\n';
        } else {
            cout << "Waiting!" << '\n';
        }
        for(auto x : room[i]) {
            cout << x.first << " " << x.second << '\n';
        }
    }
}