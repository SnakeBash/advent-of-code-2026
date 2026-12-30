#include <array>
#include <algorithm>
#include <filesystem>
#include <iostream>
#include <map>
#include <string>

#include "helper.h"

void ToMap(std::map<int, int>& mapValues, const std::vector<int>& vecValues)
{
    for(const int iValue : vecValues)
    {
        const auto [it, bStatus] = mapValues.try_emplace(iValue, 0);

        it->second++;
    }
}

template <typename Comparator>
void FindIDs(std::map<int, int> mapValues, std::array<int, 3>& arrIDs, const Comparator oComparator)
{
    for(int iIndex = 0; iIndex < 3 && !mapValues.empty(); iIndex++)
    {
       auto it = std::max_element(mapValues.begin(), mapValues.end(), [&oComparator](const auto& a, const auto& b) {
                return oComparator(a.second, b.second);
            });

        arrIDs[iIndex] = it->first;

        mapValues.erase(it);
    }
}

int main()
{
    std::cout << "This is Day 1 of Advent of Code!" << std::endl;

    std::vector<int> vecIds{};

    const std::string sFileName{RESOURCES_PATH "input.txt"};

    ReadInput(sFileName, vecIds);

    std::map<int,int> mapIds{};

    ToMap(mapIds, vecIds);

    std::array<int,3> arrIDs{};

    FindIDs(mapIds, arrIDs, std::greater<int>{});

    for(const int iValue : arrIDs)
    {
        std::cout << "Most frequent value : " << iValue << "\n";
    }

    FindIDs(mapIds, arrIDs, std::less<int>{});

    for(const int iValue : arrIDs)
    {
        std::cout << "Less frequent value : " << iValue << "\n";
    }

    return 0;
}