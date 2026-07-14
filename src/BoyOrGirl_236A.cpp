#include <iostream>
#include <set>
using namespace std;

int main(){
    string name;
    cin>>name;
   
    int len = name.size();
    set<char> s;

    
    for(int i=0;i<len;i++){
        s.insert(name[i]);
        

    }
    int count = s.size();
    if(count%2==0){
        cout<<"CHAT WITH HER!";
    }else{
        cout<<"IGNORE HIM!";
    }
    

}