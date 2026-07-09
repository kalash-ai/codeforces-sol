#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){

    int a, b,x;
    cin>>a>>b>>x;
    int answer =0;

    if(a==b){
    cout<<answer;
continue;

    }
    if(a<b){
        swap(a,b);
    }
    while(a>b){
    if(a/x<b){
        answer += (a-b);
        break;

    }
if(a%x!=0){
    int rem = a%x;
    a-=rem;
    answer+=rem;

}

a/=x;
answer++;

    }
    cout<<answer<<endl;
}
return 0;

}