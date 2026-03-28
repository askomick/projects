#include<iostream>
using namespace std;
main(){
    int n=100;
    int p=0;
    for(int i=1;i<n;i=i*2){
        p++;
        cout<<i<<".i staement\t";
    }
    cout<<'\n';
    for(int j=1;j<p;j=j*2){
        cout<<j<<". statement\n";
    }
    return 0;
}