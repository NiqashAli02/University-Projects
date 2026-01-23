#include <iostream>
using namespace std;
int main() {
    int N;

    cout << "Enter the number of elements in the array";
    cin >> N;

    int arr[N]; 

    cout << "Enter " << N << " integers"<<endl;
    for(int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int largest = arr[0]; 
    for(int i = 1; i < N; i++) {
        if(arr[i] > largest) {
            largest = arr[i]; 
        }
    }

    cout << "The largest number in the array is" << largest<<endl;
    return 0;
}

