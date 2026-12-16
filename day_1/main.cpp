#include <iostream>

#include "helper.h"

int main()
{
    std::cout << "This is Day 1 of Advent of Code!" << std::endl;

    std::vector<int> vec_ids{};
    const std::string kfilename{"input.txt"};

    read_input(kfilename, vec_ids);

    return 0;
}