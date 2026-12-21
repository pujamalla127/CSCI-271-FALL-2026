//puja malla Assignment 5 score stats
#include <iostream> // Allows us to use cin and cout
using namespace std; // So we don't need to write std::
int main() { 
    const int SIZE = 5; // Number of test scores
    int scores[SIZE]; // Array to store 5 scores
    // First looP to ask user for 5 scores
    for (int i = 0; i < SIZE; i++) {
        // i starts at 0, increases by 1, stops when i reaches 5
        cout << "please enter score " << i + 1 << ": "; // Ask for score
        cin >> scores[i]; // Store score in the array
    }
    int sum = 0; // Start sum at 0
    int highest = scores[0]; // First score is initially highest
    int lowest = scores[0]; // First score is initially lowest
    cout << "Scores: "; // Print scores label
    // Second loop: Print scores and calculate statistics
    for (int i = 0; i < SIZE; i++) {
        cout << scores[i] << " "; // Print each score
        sum = sum + scores[i]; // Add score to sum
        // Check if current score is greater than highest
        if (scores[i] > highest)
            highest = scores[i]; // Update highest score
        // Check if current score is smaller than lowest
        if (scores[i] < lowest)
            lowest = scores[i]; // Update lowest score
    }
    // Convert sum to double before dividing to keep decimals
    double average = static_cast<double>(sum) / SIZE;
    cout << endl; // Move to next line
    cout << "Sum: " << sum << endl; // Print sum
    cout << "Average: " << average << endl; // Print average
    cout << "Highest: " << highest << endl; // Print highest
    cout << "Lowest: " << lowest << endl; // Print lowest
    return 0; // End program successfully
}



