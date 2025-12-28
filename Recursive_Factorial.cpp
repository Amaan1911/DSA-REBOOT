#include<iostream>
using namespace std;


int factorial(int n){
    if(n==0){
        return 1;
    }
    return n*factorial(n-1);

}

int printCounting(int n){
    if(n==0){
        return 0;
    }
    cout<<n<<endl;
    return printCounting(n-1);
    cout<<n<<endl;
}
int main(){
    // int n;
    // cout<<"Enter a number: ";
    // cin>>n;

    // int ans= factorial(n);
    // cout<<"Factorial of "<<n<<" is: "<<ans<<endl;


    int n;
    cin>>n;
    int counting = printCounting(n);

    return 0;
}