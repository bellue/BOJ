#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string s; cin >> s;
    int cnt[2] = {};
    for (int i = 0; i < s.size(); i ++) {
        if(s[i] == '0') cnt[0] ++;
        else cnt[1] ++;
    }
    int k = 0;
    for(int i = 0; i < s.size(); i ++) {
        if(s[i] == '1') {
            s[i] = '2';
            k ++;
        }
        if(k == cnt[1]/2) break;
    }
    k = 0;
    for(int i = s.size() - 1; i >= 0; i --) {
        if(s[i] == '0') {
            s[i] = '2';
            k ++;
        }
        if(k == cnt[0]/2) break;
    }

    for(int i = 0; i < s.size(); i ++) {
        if(s[i] == '2') continue;
        else cout << s[i];
    }
 }
/*
사전순 가장 빠른것
앞에서부터 1빼고 뒤에서부터 0빼고
*/