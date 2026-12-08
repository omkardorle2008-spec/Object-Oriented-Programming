// Reference implementation for Classroom Practical 15: file-opening modes.
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::cout << "1. Create file\n"
                 "2. Update file\n"
                 "3. Read file\n"
                 "Enter your choice: ";

    std::string selectedOption;
    if (!std::getline(std::cin, selectedOption))
        return 1;

    constexpr const char* targetPath = "document.txt";
    if (selectedOption == "3") {
        std::ifstream documentStream(targetPath, std::ios::in);
        if (!documentStream) {
            std::cerr << "Could not open document.txt. Create or update it first.\n";
            return 1;
        }
        std::string documentText;
        while (std::getline(documentStream, documentText))
            std::cout << documentText << '\n';
        if (!documentStream.eof()) {
            std::cerr << "Could not finish reading document.txt.\n";
            return 1;
        }
    } else if (selectedOption == "1" || selectedOption == "2") {
        std::cout << "Enter text: ";
        std::string documentText;
        if (!std::getline(std::cin, documentText))
            return 1;

        const auto writeMode = selectedOption == "1" ? std::ios::out : std::ios::app;
        std::ofstream documentStream(targetPath, writeMode);
        if (!documentStream) {
            std::cerr << "Could not open document.txt for writing.\n";
            return 1;
        }
        documentStream << documentText << '\n';
        documentStream.close();
        if (!documentStream) {
            std::cerr << "Could not save the text.\n";
            return 1;
        }
        std::cout << "Text saved successfully.\n";
    } else {
        std::cerr << "Invalid choice. Enter 1, 2, or 3.\n";
        return 1;
    }
}
