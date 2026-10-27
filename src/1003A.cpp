#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
int main(){
    int n;
    if(!(cin>>n)) return 0;

    vector<int> coins(n);;
    for(int i =0;i<n;i++){
        cin>>coins[i];
    }
    sort(coins.begin(), coins.end());

int maxStreak=1;
int currentStreak=1;
for(int i=1;i<n;++i){
    if(coins[i]== coins[i-1]){
        currentStreak++;
    }else{
        currentStreak=1;

    }
    maxStreak = max(maxStreak, currentStreak);

}
 cout<<maxStreak<<"\n";
 return 0;
}