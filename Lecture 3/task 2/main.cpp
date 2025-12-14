#include <iostream>

using namespace std;
int main()
 {
 	// price of item 
 	double item1= 12.95;
 	double item2= 24.95;
 	double item3= 6.95;
 	double item4= 14.95;
 	double item5= 3.95;
 	
	 // 6% ko hm ni 100 pe divide kia hai
 	double tax_rate = 0.06;
 	 
 	 // sub item ko ikata karty hai or os ko subtotal ka name dety hai
 	double subtotal = item1 + item2 + item3 + item4 + item5;
 	
 	 // ab hm (subtotal or tax_rate) ko multiply karty hai or os ko name dety hai(salesTax)
 	double salesTax = subtotal * tax_rate;
 	
 	 // ab hm (subtotal or salesTax) ko add karty hai taky hamary pass final value ayii
 	double total = subtotal + salesTax;
 	
 	 // ab hm output ki leyi cout use kary gy
 	 
 	 cout << "Price of item1: $" << item1 << endl;
 	 cout << "Price of item2: $" << item2 << endl;
 	 cout << "Price of item3: $" << item3 << endl;
	 cout << "Price of item4: $" << item4 << endl;
	 cout << "Price of item5: $" << item5 << endl;
	 cout << "subtotal: $" << subtotal << endl;
	 cout << "salesTax :$" << salesTax << endl;
	 cout << "total: $" << total << endl;  	
	 
	  
 	return 0 ;
 }
