#include "Contact.hpp"
#include "PhoneBook.hpp"

std::string Prompt(std::string prompt)
{
  std::string line;
  while(1)
  {
    std::cout << prompt;
    std::cout.flush(); // force le reset du buffer de cout
    if(!std::getline(std::cin, line)) 
      return "";
    std::string::size_type first = line.find_first_not_of(" \t");
    if (first != std::string::npos)
    {
      std::string::size_type last = line.find_last_not_of(" \t");
      line = line.substr(first, (last - first) + 1);
      break;
    }
  }
  return line;
}

PhoneBook::PhoneBook() : _index(0)
{
}
