#include<iostream>
using namespace std;
int main(){
    double total_balace = 0;
    while(true){
    int amount;
    int op;
    cout<<"Choose option: 1-Withdraw , 2-deposit ,3-check balance: ";
    cin>>op;
    switch(op){
        case 1 : cout<<"Enter amount : ";
                cin>>amount;
                if(amount<=total_balace){
                    total_balace-=amount;
                    cout<<"Your balance is : "<<total_balace<<endl;
                }
                else cout<<"Insufficient balance"<<endl;
                break;
        case 2 : cout<<"Enter amount : "<<endl;
                cin>>amount;
                total_balace+=amount;
                cout<<"Your balance is : "<<total_balace<<endl;
                break;
        case 3 : cout<<"Total balance : "<<total_balace<<endl;;
        break;
        default: cout<<"Choose option from 1-3 only"<<endl;
    }
    }
    
}