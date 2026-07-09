
#include <iostream>
using namespace std;
int main(){
int k;
int w;
int n;
int totalcost =0;
cin>>k >> n >> w;

for(int i=1;i<=w;i++){
    
  totalcost +=i*k;
}
if(totalcost<=n){
cout <<0;}    else{     
cout<<totalcost-n;
}
// for(int i=0;i<=w;i++){
    
//   totalcost +=i*k;
// }
// if(totalcost>=n){
// cout <<0;
// }    else{
// cout<<w-totalcost;
// }
return 0;

}