#include "Contact.hpp"
#include "PhoneBook.hpp"

int main()
{
  PhoneBook phonebook;
  std::string line;
  std::cout << "---PhoneBook---" << std::endl;
  std::cout << "1. ADD" << std::endl;
  std::cout << "2. SEARCH" << std::endl;
  std::cout << "3. EXIT" << std::endl;

  while(std::getline(std::cin, line)) // meme chose que while (1) ou while (true) mais gere le ctrl D directement
  {
    if (line == "ADD")
    {
      if (!phonebook.Add())
      {
        std::cout << "\n";
        std::cout << "EOF detected, return to shell" << std::endl;
        break;
      }
    }
    else if (line == "SEARCH")
    {
      phonebook.SearchList();
      if (!phonebook.SearchContact())
      {
        std::cout << "\n";
        std::cout << "EOF detected, return to shell" << std::endl;
        break;
      }
    }
    else if (line == "EXIT")
      break;
    std::cout << "Choose a command: ADD, SEARCH or EXIT" << std::endl;
  }
   return 0;
}
