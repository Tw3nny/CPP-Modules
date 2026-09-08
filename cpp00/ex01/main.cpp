#include "Contact.hpp"
#include "PhoneBook.hpp"

int main()
{
    std::string line;
    std::cout << "---PhoneBook---" << std::endl;
    std::cout << "1. ADD" << std::endl;
    std::cout << "2. SEARCH" << std::endl;
    std::cout << "3. EXIT" << std::endl;
    while(std::getline(std::cin, line)) // meme chose que while (1) ou while (true) mais gere le ctrl D directement
    {
        if (line == "ADD")
            std::cout << line << std::endl;
        if (line == "EXIT")
            break;
        std::cout << "Choose a command : ADD, SEARCH or EXIT" << std::endl;
    }
    return 0;
}