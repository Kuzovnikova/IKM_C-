#include "StringUtils.h"

// Реализация StringUtils
std::string StringUtils::toLowerCase(const std::string& str) {
    std::string result = str;
    for (char& c : result) {
        c = tolower(c);
    }
    return result;
}

std::string StringUtils::trim(const std::string& str) {
    size_t first = str.find_first_not_of(' ');
    if (first == std::string::npos) return "";

    size_t last = str.find_last_not_of(' ');
    return str.substr(first, last - first + 1);
}

bool StringUtils::containsOnlyLetters(const std::string& str) {
    for (char c : str) {
        if (!isalpha(c) && c != ' ') {
            return false;
        }
    }
    return true;
}

bool StringUtils::containsOnlyDigits(const std::string& str) {
    for (char c : str) {
        if (!isdigit(c)) {
            return false;
        }
    }
    return true;
}