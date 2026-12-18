#include <iostream>
using namespace std;
void solve(){
    int a, b, c, d;
    cin>>a>>b>>c>>d;
    if(a==b && b==c &&c==d && d==a){
        cout<<"YES\n";
    }else{
        cout<<"No\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
