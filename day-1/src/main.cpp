#include <array>
#include <algorithm>
#include <filesystem>
#include <iostream>
#include <map>
#include <string>

#include "helper.h"

void ToMap(std::map<int, int>& mapValues, std::vector<int>& vecValues)
{
    for(int iValue : vecValues)
    {
        const auto [it, bStatus] = mapValues.try_emplace(iValue, 0);

        std::cout << "Value in Map : " << it->first << " for " << it->second << "\n";

        it->second++;
    }
}

void FindMostFrequentIDs(std::map<int, int>& mapValues, std::array<int, 3>& arrMostFrequentIds)
{
    for(int iIndex = 0; iIndex < 3 && !mapValues.empty(); iIndex++)
    {
       auto it = std::max_element(mapValues.begin(), mapValues.end(), [](const auto& a, const auto& b) {
                return a.second < b.second;
            });

        arrMostFrequentIds[iIndex] = it->first;

        mapValues.erase(it);
    }

}

void FindLeastFrequentIDs(std::map<int, int>& mapValues, std::array<int, 3>& arrMostFrequentIds)
{
    for(int iIndex = 0; iIndex < 3 && !mapValues.empty(); iIndex++)
    {
       auto it = std::max_element(mapValues.begin(), mapValues.end(), [](const auto& a, const auto& b) {
                return a.second > b.second;
            });

        arrMostFrequentIds[iIndex] = it->first;

        mapValues.erase(it);
    }

}

int main()
{
    std::cout << "This is Day 1 of Advent of Code!" << std::endl;

    std::vector<int> vecIds{};

    const std::string sFileName{RESOURCES_PATH "input.txt"};

    read_input(sFileName, vecIds);

    std::map<int,int> mapIds{};

    ToMap(mapIds, vecIds);

    std::array<int,3> arrMostFrequentIds{};

    FindLeastFrequentIDs(mapIds, arrMostFrequentIds);

    for(int iValue : arrMostFrequentIds)
    {
        std::cout << "Value : " << iValue << "\n";
    }

    return 0;
}