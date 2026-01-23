#include <iostream>
using namespace std;
int main() {
	
	 int a;
	 cout<<"Enter your Salary : ";
	 cin>> a;
	 
	 
	 int b;
	 cout<<"Enter Service Years : ";
	 cin>> b;
	 
	 
	 if (a>=50000) { cout << "Grade A\n"; }
	 if ((a>= 30000)  && (a< 50000) )  {cout<< "Grade B\n";}            
	 if ((a>= 20000)  && (a< 30000) )  {cout<< "Grade C\n";}
	 
	 if (b>=10) { a = a + (a/100*10); cout << "10% bonus added\n"; }
	 if ((b>=5)  && (b<10)){ a = a + (a/100*5); cout << "5% bonus added\n"; }
	 if (b<5) { a = a + (a/100*0); cout << "0% bonus added"; }
	  
	
	 if (a>=40000) { a = a - (a/100*20); cout << "20% tax dedacted\n"; }
	 if ((a>=30000)  && (a<40000)){ a = a - (a/100*10); cout << "10% tax dedacted\n"; }
	 if (a<30000) { a = a - (a/100*0); cout << "0% tax dedacted\n"; }
	
	cout<< endl << "Your Total salery is :" << a ;
	
	return 0;
}
