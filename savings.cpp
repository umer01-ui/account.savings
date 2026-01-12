#include <iostream>
#include <string>
#include <vector>

using namespace std;

double getpositiveamount(string message) {
    double amount;
    cout<<message;
    cin>>amount;

    while (amount<0) {
        cout<<" PLEASE ENTER A POSITIVE NUMBER "<< endl;
        cin>>amount;
    }

    return amount;
}

int main() {
    int totalmonths;
    double annualtaxrate;
    double currentbalance;

    cout<< "ENTER STARTING ACCOUNT BALANCE: ";
    cin>>currentbalance;

    cout<< "ENTER TAX DEDUCTION RATE (%): ";
    cin>>annualtaxrate;

    cout<< "ENTER NUMBERS OF MONTHS: ";
    cin>>totalmonths;

    vector<double>Deposits;
    vector<double>Withdrawls;
    vector<double>Taxes;

    double totalDeposits= 0;
    double totalWithdrawls= 0;
    double totalTax= 0;

    double monthlyTaxRate=annualtaxrate / 12 / 100;

    for (int i=0; i < totalmonths; i++) {
        cout<< "--- MONTH " << i + 1 << " ---\n";

    double d=getpositiveamount("ENTER DEPOSIT AMOUNT: ");
    Deposits.push_back(d); 
    currentbalance+=d;
    totalDeposits+=d;

    double w=getpositiveamount("ENTER WITHDRAWL AMOUNT: ");
    Withdrawls.push_back(w);
    currentbalance-=w;
    totalWithdrawls+=w;

    double t=currentbalance*monthlyTaxRate;
    Taxes.push_back(t);
    currentbalance-=t;
    totalTax+=t;
    }

    cout<< "====================================="<<endl;
    cout<< "====== ACCOUNT SUMMARY ======" <<endl;
    cout<< "FINAL BALANCE IS : RS " << currentbalance <<endl;
    cout<< "TOTAL DEPOSITED  : RS " << totalDeposits <<endl;
    cout<< "TOTAL WITHDRWAN  : RS " << totalWithdrawls <<endl;
    cout<< "TOTAL TAX DEDUCTED : RS " << totalTax <<endl;

    return 0;
}