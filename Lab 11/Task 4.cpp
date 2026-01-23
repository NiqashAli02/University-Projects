#include <iostream>
using namespace std;

int main() {
   
    int arr[] = {5, 10, 15, 20, 25, 30};

    
    int size = sizeof(arr) / sizeof(arr[0]);

    
    cout << "The length of the array is: " << size << endl;

    return 0;
}

