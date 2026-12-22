#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

double interest (double balance , double rate){
	return balance *(rate/100);
}

double total (double balance , double rate ){
	return balance + interest(balance , rate);
}

double payment (double total , double payment){
	if (payment <= total) return payment;
	else return total;
}

double newbalance (double total , double payment){
	return total - payment;
}

int main(){
	double balance , rate , pay ;
	int i = 1;

	cout << "Enter initial loan: "; cin >> balance;
	cout << "Enter interest rate per year (%): "; cin >> rate;
	cout << "Enter amount you can pay per year: "; cin >> pay;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect

while (balance != 0){

	cout << fixed << setprecision(2); 

	cout << setw(13) << left << i;     		//i

	cout << setw(13) << left << balance;		//balance
	cout << setw(13) << left << interest(balance , rate);		//interest(1000*rate/10)
	cout << setw(13) << left << total(balance , rate);		//total(balance + interest)
	balance = total(balance , rate);
	cout << setw(13) << left << payment(balance , pay);		//payment (if payment > balance ; else payment = total)
	double paymento = payment(balance , pay);
	cout << setw(13) << left << newbalance(balance , paymento);		//newbalance(newbalance - payment)
	cout << "\n";	

	balance = newbalance(balance , paymento);
	i++;
}

	
	return 0;
}
