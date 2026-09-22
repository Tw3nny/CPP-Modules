#include "Contact.hpp"
#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _index(0) // Constructeur
{
}

std::string Prompt(std::string prompt) // prompt pour Add(), check l'input de l'utilisateur 
{
  std::string line;
  while(1)
  {
    std::cout << prompt;
    std::cout.flush(); // force le reset du buffer de cout
    if(!std::getline(std::cin, line)) 
      return "";
    std::string::size_type first = line.find_first_not_of(" \t"); // trouve le premier caractere qui n'est pas une espace/tab
    if (first != std::string::npos)
    {
      std::string::size_type last = line.find_last_not_of(" \t");
      line = line.substr(first, (last - first) + 1);
      break;
    }
  }
  return line;
}

std::string Truncate(std::string str) // remplace le 10eme caractere de la string par un "."
{
  if (str.length() > 10)
    str = str.substr(0, 9) + ".";
  return str;
}

bool    PhoneBook::Add() // rempli les cases du contact avec les info que l'utilisateur donne 
{
  Contact tmp;
  std::string input;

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

  _contact[_index % 8] = tmp;
  _index++;
  return true;
}

void    PhoneBook::SearchList()
{
  int count;
  if (_index < 8)
    count = _index;
  else
    count = 8;
  for (int i = 0; i < count; i++)
  {
    std::cout << std::setw(10) << i << "|";
    std::cout << std::setw(10) << Truncate(_contact[i].getFirstName()) << "|";
    std::cout << std::setw(10) << Truncate(_contact[i].getLastName()) << "|";
    std::cout << std::setw(10) << Truncate(_contact[i].getNickName()) << "|" << std::endl;
  }
}

bool  PhoneBook::SearchContact()
{
  int count;
  if (_index < 8)
    count = _index;
  else
    count = 8;
  std::string saisie = Prompt("Index: ");
  if (saisie.empty())
    return false;
  int index;
  if (!ParseIndex(saisie, index))
  {
    std::cout << "Index must be a number" << std::endl;
    return true;
  }
  if (index < 0 || index >= count)
  {
     std::cout << "Index must be in range" << std::endl;
     return true;
  }
  std::cout << "FirstName: " << _contact[index].getFirstName() << std::endl;
  std::cout << "LastName: " <<  _contact[index].getLastName() << std::endl;
  std::cout << "NickName: " << _contact[index].getNickName() << std::endl;
  std::cout << "Phone Number: " <<  _contact[index].getPhoneNumber() << std::endl;
  std::cout << "Darkest Secret: " << _contact[index].getDarkestSecret() << std::endl;
  return true;
}

bool  PhoneBook::ParseIndex(std::string input, int& result)
{
  std::stringstream str(input);
  str >> result;
  return !str.fail();
}
