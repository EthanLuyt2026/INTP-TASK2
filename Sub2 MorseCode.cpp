#include <iostream>   // For input/output operations
#include <string>     // For using the string class
#include <map>        // For using the map container (dictionary)
#include <cctype>     // For character functions like toupper

using namespace std;

int main() {
    // Step 1: Define Morse code dictionary using a map
    // Each character (A–Z, 0–9, space) is mapped to its Morse code string
    map<char, string> morseCode = {
        {'A', ".-"},   {'B', "-..."}, {'C', "-.-."}, {'D', "-.."},
        {'E', "."},    {'F', "..-."}, {'G', "--."},  {'H', "...."},
        {'I', ".."},   {'J', ".---"}, {'K', "-.-"},  {'L', ".-.."},
        {'M', "--"},   {'N', "-."},   {'O', "---"},  {'P', ".--."},
        {'Q', "--.-"}, {'R', ".-."},  {'S', "..."},  {'T', "-"},
        {'U', "..-"},  {'V', "...-"}, {'W', ".--"},  {'X', "-..-"},
        {'Y', "-.--"}, {'Z', "--.."},
        {'0', "-----"}, {'1', ".----"}, {'2', "..---"}, {'3', "...--"},
        {'4', "....-"}, {'5', "....."}, {'6', "-...."}, {'7', "--..."},
        {'8', "---.."}, {'9', "----."},
        {' ', "/"} // Represent space between words with "/"
    };

    // Step 2: Prompt user for input
    string message;
    cout << "Enter a message to convert to Morse code: ";
    getline(cin, message); // Read entire line including spaces

    // Step 3: Translate each character
    string translatedMessage; // Will hold the full Morse translation
    cout << "\nLetter-to-Morse breakdown:\n";

    // Loop through each character in the input message
    for (char c : message) {
        char upperChar = toupper(c); // Convert to uppercase for consistency

        // Check if character exists in the Morse dictionary
        if (morseCode.find(upperChar) != morseCode.end()) {
            // Print the mapping: Letter -> Morse code
            cout << upperChar << " -> " << morseCode[upperChar] << endl;

            // Add Morse code to the translated message with a space separator
            translatedMessage += morseCode[upperChar] + " ";
        } else {
            // Handle unsupported characters (like punctuation)
            cout << upperChar << " -> [Unsupported]" << endl;
        }
    }

    // Step 4: Display the full translated message
    cout << "\nFull Morse Code Translation:\n" << translatedMessage << endl;

    return 0; // End of program
}
