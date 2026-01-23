#include <iostream>
using namespace std;

int main() {
   
    int N;

    cout << "Enter the number of elements in the array: ";
    cin >> N;

    int arr[N]; 

   
    cout << "Enter " << N << " integers:\n";
    for(int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    cout << "Array in reverse order: ";
    for(int i = N - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}

