#include<iostream>
using namespace std;
int isPrime(int N){
    int cnt=0;
    for(int i=1;i<=N;i++){
        if(N%i==0){
            cnt++;
        }
    }
    if(cnt==2){
        cout<<"Number is Prime";
    }
    else{
        cout<<"Number is Not Prime!!";
    }
    return 0;
}
int main(){
    isPrime(17);
}