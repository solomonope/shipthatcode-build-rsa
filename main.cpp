#include <bits/stdc++.h>
#include <sstream>
#include <vector>
#include <tuple>

int modular_exp();
std::vector<std::string> string_split(const std::string& text, char delimeter);
bool miller_rabin(long prime);
long mod(long a, long b, long n);
std::tuple<long, long> decompose(long n);

int main(int argc, char* argv[]) {
    return modular_exp();
}

std::vector<std::string> string_split(const std::string& text, char delimeter) {
    std::istringstream input(text);
    std::vector<std::string> parts;

    for (std::string part; std::getline(input, part, delimeter);) {
        parts.push_back(part);
    }
    return parts;
}

int modular_exp() {
    std::string line;
    while (getline(std::cin, line)) {
        if (line.empty()) continue;

        std::vector<std::string>  parts = string_split(line, '|');
        long a = std::stoi(parts[0]);
        long b = std::stoi(parts[1]);
        long n = std::stoi(parts[2]);
        long result = mod(a, b, n);
        std::cout << result << std::endl;
    }

    return 0;
}

bool miller_rabin(long prime) {
    int witnesses[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    return false;
}

std::tuple<long, long> decompose(long n) {
    long d = n - 1;
    int s = 0;
    while( d % 2 == 0 )  {
        d = d / 2;
        s = s + 1;
    }
    return {d, s};
}


long mod(long a, long b, long n) {
    long result = 1;
    long base = a % n;

    while ( b > 0) {
        if (b%2 != 0) {
            result = (result * base) % n;
        }
        base = (base * base) % n;
        b = b >> 1;
    }
    return result;
}
