#include <iostream>
using namespace std;

int main() {
    
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5; 

    int sum = 0;      
    
    double average;   
    
    for(int i = 0; i < size; i++) {
        sum = sum + arr[i]; 
    }
    average = (double)sum / size;

    cout << "Sum of array elements: " << sum << endl;
    cout << "Average of array elements: " << average << endl;

    return 0;
}

