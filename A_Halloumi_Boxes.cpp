#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;




int main(){
       int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        if (k == 1) {
            vector<int> sortedArr = arr;
            sort(sortedArr.begin(), sortedArr.end());
            if (arr == sortedArr) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        } else {
            cout << "YES\n";
        }
    }
    return 0;
}