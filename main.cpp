#include <bits/stdc++.h>
#include <sstream>
#include <string.h>
#include <vector>

std::vector<std::string> string_split(const std::string& text, char delimeter);
// TODO (modular-exp): implement per the lesson description.

int main() {
    std::string line;
    while (getline(std::cin, line)) {
        if (line.empty()) continue;

        std::vector<std::string>  parts = string_split(line, '|');
        long a = std::stoi(parts[0]);
        long b = std::stoi(parts[1]);
        long n = std::stoi(parts[2]);

        long result = 1;
        long base = a % n;

        while ( b > 0) {
            if (b%2 != 0) {
                result = (result * base) % n;
            }
            base = (base * base) % n;
            b = b >> 1;
        }
        std::cout << result << std::endl;
    }
}

std::vector<std::string> string_split(const std::string& text, char delimeter) {
    std::istringstream input(text);
    std::vector<std::string> parts;

    for (std::string part; std::getline(input, part, delimeter);) {
        parts.push_back(part);
    }
    return parts;
}
