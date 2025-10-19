#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

// Reverse helper
std::string reverseText(const std::string& s) {
    std::string out = s;
    std::reverse(out.begin(), out.end());
    return out;
}

int main() {
    const std::string originalFile = "CSC450_CT5_mod5.txt";
    const std::string reversedFile  = "CSC450-mod5-reverse.txt";

    // 1) Append user input (without deleting existing data)
    std::ofstream out(originalFile, std::ios::app);
    if (!out) {
        std::cerr << "Error: Could not open '" << originalFile << "' for appending.\n";
        return 1;
    }

    std::cout << "Enter text to append to " << originalFile << ":\n> ";
    std::string userLine;
    std::getline(std::cin, userLine);
    out << userLine << "\n";
    out.close();
    std::cout << "Appended successfully.\n";

    // 2) Read entire file
    std::ifstream in(originalFile, std::ios::binary);
    if (!in) {
        std::cerr << "Error: Could not open '" << originalFile << "' for reading.\n";
        return 1;
    }
    std::string content((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    in.close();

    // 3) Reverse
    std::string reversed = reverseText(content);

    // 4) Write reversed to new file
    std::ofstream rout(reversedFile, std::ios::binary);
    if (!rout) {
        std::cerr << "Error: Could not open '" << reversedFile << "' for writing.\n";
        return 1;
    }
    rout << reversed;
    rout.close();

    std::cout << "Reversed content written to '" << reversedFile << "'.\n";
    std::cout << "Done.\n";
    return 0;
}
