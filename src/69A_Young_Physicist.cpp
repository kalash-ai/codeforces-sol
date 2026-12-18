#include <iostream>
using namespace std;
#include <vector>  
void solve (){
int n;
cin>>n;
    int x, y ,z;
    int sumofx=0;
    int sumofy=0;
    int sumofz=0;

        for(int i=0;i<n;i++){
            cin>>x>>y>>z;
             sumofx+=x;
            sumofy+=y;
            sumofz+=z;
        }
    
    if(sumofx==0 && sumofy == 0 && sumofz==0 ){
        cout<< "YES\n";
    }else{
        cout<<"NO\n";
    }
}
int main(){
ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve(); 
    return 0;
}