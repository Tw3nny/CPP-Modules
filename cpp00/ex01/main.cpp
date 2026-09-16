#include "Contact.hpp"
#include "PhoneBook.hpp"

bool    PhoneBook::Add()
{
  Contact tmp;
  std::string input;
  std::cout << _index << std::endl;

  input = Prompt("Choose a firstname: ");
  if (input.empty())
    return false;
  tmp.setFirstName(input);
  
  input = Prompt("Choose a lastname: ");
  if (input.empty())
    return false;
  tmp.setLastName(input);
  
  input = Prompt("Choose a nickname: ");
  if (input.empty())
    return false;
  tmp.setNickName(input);
  
  input = Prompt("Choose a phone number: ");
  if (input.empty())
    return false;
  tmp.setPhoneNumber(input);
  
  input = Prompt("Choose your darkest secret: ");
  if (input.empty())
    return false;
  tmp.setDarkestSecret(input);

  _contact[_index] = tmp;
  _index++;
  return true;

}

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
    if (line == "EXIT")
      break;
    std::cout << "Choose a command: ADD, SEARCH or EXIT" << std::endl;
  }
   return 0;
}
