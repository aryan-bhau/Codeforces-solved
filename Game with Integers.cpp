#include<iostream>
// #include<strings>

using namespace std;

int main(){
    int t = 0;
    cin>>t;

    while(t--){
        int n; cin >> n;
        cout << (n % 3 == 0 ? "Second" : "First") << '\n';
    }


    return 0;
}