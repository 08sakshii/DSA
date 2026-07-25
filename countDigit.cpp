#include<iostream>
using namespace std;
int countDig(int n){
    int c=0;
    while(n>0){
        int last_dig=n%10;
        n=n/10;
        c=c+1;
    }
    return c;
}
int main(){
  cout<<"Count: "<<countDig(1234) ;
}
