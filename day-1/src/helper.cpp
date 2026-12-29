#include "helper.h"

int read_input(const std::string& sFileName, std::vector<int>& vecInputLines)
{
    std::ifstream inf{sFileName};

    if(!inf)
    {
        std::cout << "Could not open : " << sFileName << ".";

        return 1;
    }

    std::string sInput{};

    while(inf >> sInput)
    {
        std::cout << sInput << "\n";
        
        vecInputLines.push_back(std::stoi(sInput));
    }

    return 0;
}