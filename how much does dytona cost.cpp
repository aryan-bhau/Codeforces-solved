#include <iostream>
#include <vector>
#include<map>
using namespace std;

int main() {
    

    int t;
    cin >> t;

    while (t--) {

        int n, k;
        cin >> n >> k;
        vector<int> a(n);

        for (int i = 0; i < n; ++i){

     cin >> a[i];
        }

        int ct = 0;

        for (int x : a) {
            if (x == k) ct++;
        }

        if(ct>0) cout<<"Yes"<<endl;
        else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}
