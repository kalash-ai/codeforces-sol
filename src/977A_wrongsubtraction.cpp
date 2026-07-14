#include <iostream>
using namespace std;
 int main(){
    int num;
    int k;

    cin>> num>>k;
   
   for(int i=0;i<k;i++){
    
   
    int lastnum = num%10;
     if(lastnum ==0){
        num/=10;
     }else{
            num-=1;
            
     }
     }
     cout<<num;

     return 0;

 }
