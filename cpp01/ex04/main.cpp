#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

std::string ReplaceAll(const std::string& content, const std::string& s1, const std::string& s2)
{
    std::string result;
    size_t start = 0;
    size_t pos = content.find(s1);

    while(pos != std::string::npos)
    {
        result += content.substr(start, pos - start);
        result += s2;
        start = pos + s1.length();
        pos = content.find(s1, start);
    }
    result += content.substr(start);
    return (result);
}

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "Usage: " << av[0] << "<filename> <s1> <s2>" << std::endl;
        return 1;
    }

    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];

    if (s1.empty())
    {
        std::cerr << "Error: s1 must not be empty" << std::endl;
        return 1;
    }
    std::ifstream infile(filename.c_str());
    if (!infile.is_open())
    {
        std::cerr << "Error: cannot open " << filename << std::endl;
        return 1;
    }

    infile.peek();
    if (infile.bad())
    {
        std::cerr << "Error: cannot read " << filename << std::endl;
        return 1;
    }
    std::stringstream buffer;
    buffer << infile.rdbuf();
    std::string content = buffer.str();

    std::string outname = filename + ".replace";
    std::ofstream outfile(outname.c_str());
    if (!outfile.is_open())
    {
        std::cerr << "Error: cannot create " << outname << std::endl;
        return 1;
    }

    outfile << ReplaceAll(content, s1, s2);
    return 0;
}