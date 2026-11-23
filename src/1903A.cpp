#include <iostream>
#include <vector>
#include <algorithm>


using namespace std;

void solve(){
int n, k;
cin>>n>>k;
vector <int> a(n);
for(int i=0;i<n;i++){
    cin>>a[i];

}
bool isSorted = std::is_sorted(a.begin(), a.end());
if(isSorted || k>1){
    cout<<"YES\n";
    
}else{
    cout<<"NO\n";
}
}
int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);
int t;
cin>>t;
while(t--){
    solve();    
}
}