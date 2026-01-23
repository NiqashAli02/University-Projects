#include <iostream>
// #include library ko commend deny ki leyi use karty  hai
#include <iomanip>
// set precision ki istimal ki leyii hm iomanip use karty hai
using namespace std;
//yi hamara kam asan karta  hai  .. agar yi hm use na kary ti hamy har line std lagana pary ga 
int main()
 {
 double score1 = 85.5;
 double score2 = 90.75;
 double score3 = 88.25;
 // ab hm inteno ko add karty hai or os ka average nikalty hai.
 	double average = (score1 + score2 + score3 ) / 3;
 
 	cout<<"The average of "<<score1<<" , "<<score2<<" and "<<score3<<" = "<<fixed<<setprecision(2)<<average; 
 	
	return 0;
	}
