#include<iostream>
using namespace std;
bool checkPalindrome(int n){
    int original=n;
    int rev=0;
    int dig;
    while(n>0){
        dig=n%10;
        rev=rev*10+dig;
        n=n/10;
    }
  
    return original==rev;
}
 int main(){
    int n=3235;
    if(checkPalindrome(n)){
        cout<<"Palindrome";
    }
    else{
        cout<<"Not palindrome";
    }

 }