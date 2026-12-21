//puja malla assignment5  array utils
#include <iostream> // Allows us to use cin and cout
using namespace std;
// Function 1: Print numbers in normal order
void printForward(const int arr[], int size) {
    cout << "Forward: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " "; // Print each number
    }
    cout << endl;
}
// Function 2: Print numbers in reverse order
void printReverse(const int arr[], int size) {
    cout << "Reverse: ";
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " "; // Print from last to first
    }
    cout << endl;
}
// Function 3: Count numbers greater than limit
int countAbove(const int arr[], int size, int limit) {
    int count = 0; // Start counting from 0
    for (int i = 0; i < size; i++) {
        if (arr[i] > limit) { // Check if number is greater
            count++; // Increase count
        }
    }
    return count; // Return the final count
}
int main() {
    const int SIZE = 6; // Array has 6 numbers
    int values[SIZE] = {14, 3, 27, 9, 50, 21};
    int limit; // Store user's number
    printForward(values, SIZE); // Print normal order
    printReverse(values, SIZE); // Print reverse order
    cout << "Count values above: " << flush; // Show prompt immediately
    cin >> limit; // Read user's number
    cout << "Count: " << countAbove(values, SIZE, limit) << endl;
    return 0; // End program
}



