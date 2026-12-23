#include <iostream>
#include <string>

void printSeparator()
{
    std::cout << "===================\n";
}

int main()
{
    const std::string appName = "GuIDE++";
    const std::string appVersion = "0.1.0";

    printSeparator();
    std::cout << appName << "\n";
    std::cout << "Version: " << appVersion << "\n";
    printSeparator();
    std::cout << "\nWelcome to " << appName << ".\n";
}
