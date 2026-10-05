#include <iostream>
#include <string>

int main()
{
    std::string clown = "HI THIS IS BRAIN";
    std::string *stringPTR = &clown;
    std::string& stringREF = clown;
    // stringREF = "PepeClown";

    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;
    std::cout << &stringPTR << std::endl;

    std::cout << clown << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;
    return 0;
}