#include<iostream>
using namespace std;
bool isArmstrongNum(int n) {
    int original = n;
    int temp = n;
    int count = 0;
     //count digits
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    // Reset value
    temp = n;
    int sum = 0;
    // calculate Armstrong sum
    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    return sum == original;
}
int main(){
    int n;
    cout<<"Enter Value of n: ";
    cin>>n;
    if(isArmstrongNum(n)){
        cout<<"Armstrong Number";
    }
    else{
        cout<<"Not Armstrong Number";
    }

}