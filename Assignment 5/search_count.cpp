//puja malla  assignment 5  search count 
#include <iostream> // Allows us to use cin and cout
using namespace std;
int main() {
    const int SIZE = 10; // Array store 10 numbers
    int data[SIZE] = {7, 12, 5, 12, 40, 3, 12, 8, 21, 5};

    int target; // Number the user wants to search
    int foundIndex = -1; // -1 means not found yet
    int count = 0; // Counts how many times target appears

    cout << "Enter a number to search for: ";
    cin >> target; // Store the user's number

    // Loop through all 10 numbers
    for (int i = 0; i < SIZE; i++) {

        if (data[i] == target) { // Check if current number matches

            count++; // Increase count by 1

            if (foundIndex == -1) { // Only for the first match
                foundIndex = i; // Save the first matching index
            }
        }
    }

    // If the number was found
    if (foundIndex != -1) {
        cout << target << " first found at index "
             << foundIndex << endl;

        cout << target << " appears " << count
             << " time(s)" << endl;
    }
    else { // If the number was not found
        cout << target << " was not found." << endl;
    }

    return 0; // End program successfully
}


