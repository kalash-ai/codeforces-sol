#include <iostream>
#include <unordered_map>
using namespace std;
int main(){
    int n;
    cin>>n;
string name;
cin>>name;
    unordered_map<string, int>mp;
if(mp.find(name)==mp.end()){
    cout<<"OK";
    mp[name] =1;

}else{
    int count = mp[name];
    string newName =name  + to_string(count);
cout<<newName;
mp[name]++;
mp[newName] =1;

}

}