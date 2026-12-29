#include <filesystem>
#include <iostream>

#include "helper.h"

int main()
{
    std::cout << "This is Day 1 of Advent of Code!" << std::endl;

    std::vector<int> vecIds{};

    const std::string sFileName{RESOURCES_PATH "input.txt"};

    read_input(sFileName, vecIds);

    return 0;
}