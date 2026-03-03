
#include <iostream>
#include <map>
#include <string>
#include <sstream>

class MorseTranslator {
private:
    std::map<char, std::string> toMorse;
    std::map<std::string, char> fromMorse;
    
public:
    MorseTranslator() {
        std::pair<char, std::string> morse[] = {
            {'A', ".-"}, {'B', "-..."}, {'C', "-.-."}, {'D', "-.."}, 
            {'E', "."}, {'F', "..-."}, {'G', "--."}, {'H', "...."},
            {'I', ".."}, {'J', ".---"}, {'K', "-.-"}, {'L', ".-.."},
            {'M', "--"}, {'N', "-."}, {'O', "---"}, {'P', ".--."},
            {'Q', "--.-"}, {'R', ".-."}, {'S', "..."}, {'T', "-"},
            {'U', "..-"}, {'V', "...-"}, {'W', ".--"}, {'X', "-..-"},
            {'Y', "-.--"}, {'Z', "--.."}, {'1', ".----"}, {'2', "..---"},
            {'3', "...--"}, {'4', "....-"}, {'5', "....."}, {'6', "-...."},
            {'7', "--..."}, {'8', "---.."}, {'9', "----."}, {'0', "-----"},
            {' ', "/"}
        };
        
        for(auto& pair : morse) {
            toMorse[pair.first] = pair.second;
            fromMorse[pair.second] = pair.first;
        }
    }
    
    std::string encode(const std::string& text) {
        std::string result;
        for(char c : text) {
            c = toupper(c);
            if(toMorse.find(c) != toMorse.end()) {
                result += toMorse[c] + " ";
            }
        }
        return result;
    }
    
    std::string decode(const std::string& morse) {
        std::string result;
        std::stringstream ss(morse);
        std::string code;
        
        while(ss >> code) {
            if(fromMorse.find(code) != fromMorse.end()) {
                result += fromMorse[code];
            }
        }
        return result;
    }
};

int main() {
    MorseTranslator mt;
    std::string text = "SOS HELP";
    std::string encoded = mt.encode(text);
    std::string decoded = mt.decode(encoded);
    
    std::cout << "Original: " << text << "\n";
    std::cout << "Morse: " << encoded << "\n";
    std::cout << "Decoded: " << decoded << "\n";
    return 0;
}

// # Morse Code Translator

// ## Overview
// A bidirectional Morse code translator that converts text to Morse code and back.

// ## Features
// - Convert English text to Morse code
// - Decode Morse code to English
// - Supports A-Z, 0-9, and spaces
// - Uses standard International Morse Code

// ## Compilation
// ```bash
// g++ -std=c++11 morse_translator.cpp -o morse
// ./morse