// #include <iostream>
// #include <vector>
// #include <map>
// #include <string>
// using namespace std;

// int main() {
//     int t;
//     cin >> t;

//     while (t--) {
//         int n,m;
//         cin>>n>>m;
//         string x;
//         string s;
//         cin>>x;
//         cin>>s;

//         int ct=0;
//         bool found = false;
//         string temp = x;

//         for(int i = 0;i <= m+5; i++){
//             if(temp.find(s) != string::npos){
//                 cout<< ct <<  endl;
//                 found = true;
//                 break;
//             }

//             temp+=x;
//             ct++;
//         }

//         if(!found)cout<< -1 <<endl;

//         // while(x.find(s) != string::npos){
//         //     x += x;
//         //     ct++;
//         // }

//         // return ct;
//     }

//     return 0;
// }
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x; 
        cin >> s;

        int ct = 0;
        bool found = false;

        // Try up to 5 doublings (safe bound since n*m <= 25)
        for (int i = 0; i <= 5; i++) {
            if (x.find(s) != string::npos) {
                cout << ct << endl;
                found = true;
                break;
            }
            x += x; // double
            ct++;
        }

        if (!found) cout << -1 << endl;
    }

    return 0;
}
