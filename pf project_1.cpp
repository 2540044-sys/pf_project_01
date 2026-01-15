#include<iostream>
#include<iomanip>
using namespace std;

int main() {
 double taxRate, balance;
 int months;
 
 cout<<"Yearly tax %:";
 cin>>taxRate;
 cout<<"Initial balance:";
 cin>>balance;
 cout<<"Months:";
 cin>>months;
 
 double monthlyTax = taxRate/100/12;
 double deposits =0, withdrawals =0, totalTax =0;
 
 for(int i = 1; i <= months; i++) {
 double dep, with;
 
 cout<<"\nMonth" << i << "\n";
 cout<<"Deposit:$";
 cin>>dep;
 balance += dep;
 deposits += dep;
 
 cout<<"Withdraw:$";
 cin>>with;
 balance -= with;
 withdrawals += with;
 
 double tax = balance*monthlyTax;
 balance -= tax;
 totalTax += tax;
 
 cout<<"Balance:$"<<fixed<<setprecision(2)<<balance<<endl;
 }
 
 cout<<"*******Final Summary******"<<endl;
 cout<<"Final Balance:$"<<fixed<<setprecision(2)<<balance<<endl;
 cout<<"Deposits:$"<<deposits<<endl;
 cout<<"Withdrawals:$"<< withdrawals<<endl;
 cout<<"Tax Paid:$"<<totalTax<<endl;
 
 return 0;
}

