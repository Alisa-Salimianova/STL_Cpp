#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <string>

std::map<char, int> countCharacters(const std::string& text) {
    std::map<char, int> charCount;

    for (char ch : text) {
        charCount[ch]++;
    }

    return charCount;
}

struct CharFrequency {
    char character;
    int frequency;

    CharFrequency(char ch, int freq) : character(ch), frequency(freq) {}
};

bool compareByFrequency(const CharFrequency& a, const CharFrequency& b) {
    if (a.frequency != b.frequency) {
        return a.frequency > b.frequency;
    }
    return a.character < b.character;
}

int main() {
    std::string text;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);

    std::map<char, int> charCount = countCharacters(text);

    std::vector<CharFrequency> frequencies;

    for (const auto& pair : charCount) {
        frequencies.push_back(CharFrequency(pair.first, pair.second));
    }

    std::sort(frequencies.begin(), frequencies.end(), compareByFrequency);

    std::cout << "\n[IN]: " << text << std::endl;
    std::cout << "[OUT]: " << std::endl;

    for (const auto& item : frequencies) {
        std::cout << item.character << ": " << item.frequency << std::endl;
    }

    return 0;
}