#include "helper.h"

int ReadInput(const std::string& sFileName, std::vector<int>& vecInputLines)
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
        vecInputLines.push_back(std::stoi(sInput));
    }

    return 0;
}