#include  <iostream>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int len, k;
        cin>>len>>k;
        string s;
        cin>>s;
        bool possible=true;

        for(int i=0;i<k;i++){
            int count1=0;
             for(int j=i;j<len;j+=k){
                    if(s[j]=='1'){
                        count1++;
                    }
                    }
                    if(count1%2!=0){
                        possible = false;
        break;

                    }
             }
       cout<<(possible? "YES": "NO")<<endl;
            }
            return 0;
    }
