#include <iostream>
using namespace std;
int main() {
	
	int category, item, quantity;
	float Price = 0, total, discount = 0, finalamount;
	
	cout<<"---Welcome to shoping---"<<endl;
	cout<<"1.Electronics "<<endl;
	cout<<"2.Clothing "<<endl;
	cout<<"3.Groceries "<<endl;
	cout<<"Enter your choice: "<<endl;
	cin >> category;
	
	switch(category){
	case 1:
	cout<<"---Electronics item---\n";
	cout<<"1.Laptop ($1000)\n";
	cout<<"2.Smartwatch ($700)\n";	
	cout<<"3.Headphone ($150)\n";
	cout<<"Select Item: ";
	cin >> item;
	if(item == 1) Price = 1000;
	else if(item == 2) Price = 700;
	else if(item == 3) Price = 150;
	else{cout<<"Invalid Item!\n";	}

	break;
	
	case 2:
	cout<<"---Clothing Item---\n";
	cout<<"1.Jacket ($120)\n";
	cout<<"2.T-Shirt ($40)\n";	
	cout<<"3.Jeans ($60)\n";
	cout<<"Select Item: ";
	cin >> item;
	if(item == 1) Price = 120;
	else if(item == 2) Price = 40;
	else if(item == 3) Price = 60;
	else{cout<<"Invalid Item!\n";	}
	break;
	
	case 3:
	cout<<"---Groceries Item---\n";
	cout<<"1.Milk ($5)\n";
	cout<<"2.Bread ($7)\n";	
	cout<<"3.Eggs ($3)\n";
	cout<<"Select Item: ";
	cin >> item;
	if(item == 1) Price = 5;
	else if(item == 2) Price = 7;
	else if(item == 3) Price = 3;
	else{cout<<"Invalid Item!";	}
	break;
	default:
		cout<<"Invalid Category";	}
	
	
	cout<<"Enter quantity: ";
	cin >> quantity;
	total = Price * quantity;
	
	if (total >= 100 && total <=500)
	discount = total * 0.10;
	else if (total > 500)
	discount = total * 0.20;
	 finalamount  = total - discount;
	 
	 cout<<"---Invoice---\n";
	 cout<<"Price per item: $"<<Price<<endl;
	 cout<<"Quantity: "<<quantity<<endl;
	 cout<<"Total Amount: "<<total<<endl;
	 cout<<"Discount: "<<discount<<endl;
	 cout<<"Final payment amount: "<<finalamount<<endl;
	 
	return 0;
}
