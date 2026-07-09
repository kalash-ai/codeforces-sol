#include <iostream>
using namespace std;
int main(){
    int d;
    int sumTime;
    cin>>d>>sumTime;
    if(sumTime>=d*2 && sumTime<=d*4 && sumTime%2==0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}