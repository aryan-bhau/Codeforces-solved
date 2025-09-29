// #include<iostream>
// #include <vector>
// #include <set>
// using namespace std;

// int main(){
//     int t=0;
//     cin>>t;

//     while(t--){
//         int n = 0;
//         cin>>n;
//         set<int> u;
//         int ct = 0;
//         for(int i = 0;i<n;i++){
//             int x = 0;
//             cin>>x;
//             u.insert(x);
//         }
//         if(u.size()>2){
//             cout<<"NO"<<endl;
//         }
//         else{
//             cout<<"YES"<<endl;
//         }



        
//     }

//      return 0;
// }

#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        map<int,int> m;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            m[x]++;
        }

        if (m.size() > 2) {
            cout << "No" << endl;
        } else if(m.size() == 1){
            cout << "Yes" << endl;
        }

        else{

            auto it = m.begin();
            int f1 = it->second;
            it++;
            int f2 = it->second;

            if(abs(f1-f2) <= 1)cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
    }

    return 0;
}
