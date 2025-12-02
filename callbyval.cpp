#include <iostream>
using namespace std;

int attemptWithdraw(int balance, int withdraw)
{
    return balance - withdraw;
}

int main() {
    int withdraw, balance;
    cout << "Enter Balance:" << endl;
    cin >> balance;
    cout << "Withdraw Amount:" << endl;
    cin >> withdraw;
    int newbalance = attemptWithdraw(balance, withdraw);
    cout << "New balance inside function (returned): " << newbalance << endl;
    cout << "Balance in main (original): " << balance << endl; 
    return 0;
}
