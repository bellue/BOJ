#include <iostream>
#include <vector>
#include <map>

using namespace std;

int T;
int n, k, t, m; // 팀개수, 문제수, 내 팀 id, 로그 개수

int main() {

    cin >> T; 
    while(T--) {
        cin >> n >> k >> t >> m;
        int log[102][102] = {};
        vector<int> team;
        for(int i  = 0; i < m; i ++) {
            int a, b, c; cin >> a >> b >> c; // id, 번호, 점수.
            
            team.push_back(a);
            if(log[a][b] >= c) continue; 
            log[a][b] = c; // a팀 b문제의 최종점수 저장
        }
        
        map<int, pair<int,int>> cnt; // 팀id <횟수, 마지막제출시기> 횟수적고 제출시기낮으면 우선순위
        for (int i = 0; i < team.size(); i ++) {
            cnt[team[i]].first ++;
            cnt[team[i]].second = i;
        }

        int cmp[102] = {}; // 팀별 점수 합.
        for(int i = 1; i <= n; i ++) {
            for(int j = 1; j <= k; j ++) {
                cmp[i] += log[i][j];
            }
        } // 내 순위만 파악하면 됨
        int my_score = cmp[t]; // 내 점수.
        int ans = 1;
        for(int i = 1; i <= n; i ++) {
            if(i == t) continue;
            if(my_score < cmp[i]) {
                ans ++;
            } else if(my_score == cmp[i]) { // 팀 i와 내 정보 비교
                if(cnt[t].first > cnt[i].first) {
                    ans ++;
                    continue;
                }
                if(cnt[t].first == cnt[i].first) {
                    if(cnt[t].second > cnt[i].second) {
                        ans ++;
                        continue;
                    }
                }
            }

        }
        cout << ans << endl;
    }

}