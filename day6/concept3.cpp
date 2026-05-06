#include<bits/stdc++.h>
using namespace std;
class bankAccount{
    int total_amount;
    int amount;
    public:
    bankAccount(int opening_balance , int amount){
        this->total_amount=opening_balance;
        this->amount=amount;
        cout<<"Object created"<<endl;
    }
    void withdraw(int amount){
        if(total_amount>=amount){
            total_amount-=amount;
            cout<<"Withdrawal Successful"<<endl;
            cout<<"Total_balance is: "<<total_amount<<endl;
        }
        else cout<<"Insufficient balance"<<endl;
    }
    void Deposit(int amount){
        total_amount+=amount;
        cout<<"Deposit Successfully"<<endl;
        cout<<"Total_balance is: "<<total_amount<<endl;
    }
    void check_Balance(){
        cout<<"Total_balance is: "<<total_amount<<endl;
    }
    ~ bankAccount(){
        cout<<"Object Destroy";
    }
};
int main(){
    int opening_bal;
    cin>>opening_bal;
    int amount;
    while(true){
    int n;
    cout<<"Enter you choice: 1. withdrwal, 2. Deposit, 3.Check Balance 4.Exit"<<endl;
    cin>>n;
    bankAccount ba=bankAccount(opening_bal , amount);
    switch(n){
        case 1: 
        cin>>amount;
        ba.withdraw(amount);
        break;
        case 2: 
        cin>>amount;
        ba.Deposit(amount);
        break;
        case 3: 
        ba.check_Balance();
        break;
        case 4: exit;
        break;
    }
}
}