#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;

        int cnt[26] = {0};
        for(char c : s) cnt[c - 'a']++;

        int mx = 0;
        for(int i = 1; i < 26; i++){
            if(cnt[i] > cnt[mx]) mx = i;
        }

        int mn = -1;
        for(int i = 0; i < 26; i++){
            if(cnt[i] > 0 && i != mx){
                if(mn == -1 || cnt[i] < cnt[mn]){
                    mn = i;
                }
            }
        }

        if(mn == -1){
            cout << s << '\n';
            continue;
        }

        for(int i = 0; i < n; i++){
            if(s[i] - 'a' == mn){
                s[i] = char('a' + mx);
                break;
            }
        }

        cout << s << '\n';
    }
    return 0;
}
