#include "helper.h"

int read_input(const std::string& s_filename, std::vector<int>& vec_input_lines)
{
    std::ifstream inf{s_filename};

    //tmp
    vec_input_lines.push_back(1);

    if(!inf)
    {
        std::cout << "Could not open : " << s_filename << ".";

        return 1;
    }

    std::string s_input{};

    while(inf >> s_input)
    {
        std::cout << s_input << "\n";
    }

    return 0;
}