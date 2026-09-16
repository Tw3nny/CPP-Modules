
class PhoneBook
{
private:
    Contact _contact[8];
    int _index;
public:  
  bool    Add();
  PhoneBook();
};

std::string Prompt(std::string prompt);
