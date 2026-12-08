#include <iostream>
#include <map>
#include <string>
#include <vector>

using namespace std;

int n, m;
map<string, int> memo;

void solve() {

}

int main() {
    cin >> n >> m;
    for (int i  = 0; i < n; i ++) {
        string s; cin >> s;
        memo[s] = 2;
    }
    for(int i = 0; i < m; i ++) {
        int res = 0;
        vector<string> word;
        string s; cin >> s;
        string k = "";
        for(int j = 0; j < s.size(); j ++) {
            if(s[j] == ','){
                word.push_back(k);
                k = "";
                continue;
            }
            k += s[j];
            if(j == s.size() - 1) {
                word.push_back(k);
                k = "";
                break;
            }
            //cout << k;
        }
        //cout << word.size();
        // for (int x = 0; x < word.size(); x ++) {
        //     cout << word[x] << endl;
        // }
        for(int l = 0; l < word.size(); l ++) {
            if(memo[word[l]] == 2) {
                memo[word[l]] --;
                res ++;
            }
            if(memo[word[l]] == 1) {
                continue;
            } else{
                continue;
            }
        }
        n -= res;
        cout << n << endl;
    }
}