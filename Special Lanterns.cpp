#include<iostream>
#include<cmath>
using namespace std;
int main(){
    long long n,x=0;
    cin>>n;
    if(n<=1){
        cout<<"NO"<<endl;
        return 0;
    }
    long long c=sqrt(n);
    for(long long i=2;i<=c;i++){
        if(n%i==0){
            cout<<"No"<<endl;
            return 0;
        }
    }
    
    cout<<"Yes"<<endl;
}