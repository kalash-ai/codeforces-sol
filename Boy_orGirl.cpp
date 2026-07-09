#include <iostream>
using namespace std;
int main(){
string str;
cin>>str;
int stringlen = str.length();
if(stringlen%2==0){
    cout<<"CHAT WITH HER!";
}
else{
    cout<<"IGNORE HIM!";
}
}