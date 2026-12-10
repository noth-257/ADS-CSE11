#include<iostream>
using namespace std;
int factorialNontail(int n){
    if(n==0)
        return 1;
    return n*factorialNontail(n-1);
}
int factorialtail(int n, int result){
    if(n==0)
        return result;
    return factorialtail(n-1,result*n);
}
int main(){
    int n;
    cout<<"enter a number: ";
    cin>>n;
    cout<<"Factorial using non-tail recursion = "<<factorialNontail(n)<<endl;
    cout<<"Factorial using tail recursion = "<<factorialtail(n,1)<<endl;
    return 0;
}
