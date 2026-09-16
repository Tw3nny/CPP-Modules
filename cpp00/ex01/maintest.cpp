#include <iostream>
#include <string>

int main()
{
  std::string oue = "      ";
  std::string::size_type ret = oue.find_first_not_of(" ");
  if (ret == std::string::npos)
      std::cout << "faux" << std::endl;
}
