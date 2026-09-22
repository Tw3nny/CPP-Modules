#include <iomanip>
#include <sstream>

class PhoneBook
{
private:
    Contact _contact[8];
    int _index;
public:  
  bool    Add();
  void    SearchList();
  bool  SearchContact();
  bool  ParseIndex(std::string input, int& result);
  PhoneBook();
};

std::string Prompt(std::string prompt);
std::string Truncate(std::string str);