#include<iostream>
#include<string>
using namespace std;
int main(){
    int t = 0;
    cin>>t;

    while(t--){
int n;
        cin >> n;
        string s;
        cin >> s;

        int dot_count = 0;
        int max_streak = 0, streak = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '.') {
                dot_count++;
                streak++;
                max_streak = max(max_streak, streak);
            } else {
                streak = 0;
            }
        }

        if (max_streak >= 3) {
            cout << 2 << "\n";
        } else {
            cout << dot_count << "\n";
        }
        }

return 0;

    }
    
