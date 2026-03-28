#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;
int main(){
    srand(time(0));
    int rno=(rand()%100)+1;
    int n=0;
    int i=0;
    while(n!=10){
        cout<<"guess the number"<<'\n';
        cin>>i;
        if(i==rno){
            cout<<"you guessed the number"<<'\n';
            break;
        }
        else if(i<rno){
            cout<<"number too low..."<<10-n<<"guessed left...guess higher "<<'\n';
        }
        else{
            cout<<"number too high.."<<10-n<<"guessed left...gguess lowert"<<'\n';
        }
        n++;
    }
    return 0;
}