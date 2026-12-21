//puja malla assignment 8 
// vowel counter

#include <iostream> // allows us to use cin and cout
#include <string>   // allows us to use strings
using namespace std; // So we don't need to write std::

int main() { // program starts here

    string sentence; // stores the sentence entered by the user
    int count = 0;   // starts the vowel count at 0

    cout << "Enter a sentence: "; // Asks the user for a sentence
    getline(cin, sentence); // reads the whole sentence, including spaces

    // loop through every character in the sentence
    for (int i = 0; i < sentence.length(); i++) {

        char c = sentence[i]; // gets one character at a time

        // check if the character is a vowel
        // check both lowercase and uppercase letters
        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u' || c == 'A' ||
            c == 'E' || c == 'I' || c == 'O' ||
            c == 'U') {

            count++; // add 1 if the character is a vowel
        }
    }

    cout << "Vowels: " << count << endl; // print total vowels

    return 0; 
}
