#include <iostream>
using namespace std;
int attemptWithdraw(int& balance,int& withdraw)
{
     balance= balance - withdraw;
}
int main(){
    int withdraw,balance;
    cout<<"Enter Balance:"<<endl;
    cin>>balance;
    cout<<"Balance withdraw:"<<endl;
    cin>>withdraw;
    int newbalance;
    attemptWithdraw(balance, withdraw);
    newbalance = balance;
     cout << "Your New balance is: " << newbalance << endl; 
    return 0;
}
