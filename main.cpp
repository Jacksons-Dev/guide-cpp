#include <iostream>
#include <string>

void printSeparator(int width)
{
    const std::string separator(width, '=');
    std::cout << separator << "\n";
}

int main()
{
    const std::string appName = "GuIDE++";
    const std::string appVersion = "0.1.0";

    printSeparator(19);
    std::cout << appName << "\n";
    std::cout << "Version: " << appVersion << "\n";
    printSeparator(19);
    std::cout << "\nWelcome to " << appName << ".\n";
}
