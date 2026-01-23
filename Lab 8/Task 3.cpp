 #include<iostream>
using namespace std;
int main(){
	
	int choice;
	float radius, length, width, base, height, area ;
	
	cout<<"Slect a shape to calculate its area"<<endl;
	cout<<"1.Cricle"<<endl;
	cout<<"2.Triangle"<<endl;
	cout<<"3.Rectangle"<<endl;
	cout<<"Enter your choice(1,2,3):";
	cin>> choice;
	
switch(choice)	{
	case 1: 
	cout<<"Enter the radius of the circle : ";
	cin >> radius ;
	area = 3.14*radius*radius;
	cout<<"Area of the Circle = " << area;
	break;
	
	case 2:
		cout<<"Enter the Length of the rectengle : ";
		cin >> length;
		cout<<"Enter the width of the rectangle : ";
		cin >> width;
	    area = length*width;
	    cout<<"Area of rectangle is : " <<area;
	    break;
	
	case 3:
		cout<<"Enter the base of Triangle : ";
		cin >> base;
		cout<<"Enter the height of triangle : ";
		cin >> height;
		area = 0.5*base*height;
		cout<<"Area of Triangle is : " <<area;
		break;
		
		default:
			cout<<"Invalid choice!";
	
}
	
	return 0;
}

