#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    //page is represneted by a string s, 
    // * represnets empty paper
    // #represnets one centimeter of line drawn

    int t;
    cin>>t;
    while(t--){
        int n; //size of that string
        cin>>n;
        string s;
        cin>>s;


        int maxLength =0;
    int count=0;
 // run till n and find #
    for(int i=0;i<n;i++){
        if(s[i]== '#'){
            count ++;
            maxLength = max(maxLength, count);

        }else{
            count =0;

        }

    }
    int result =(maxLength +1)/2;
        cout<<result<< "\n";

    }
}