#ifndef BINARY_SEARCH_HPP
#define BINARY_SEARCH_HPP
#include "SearchingAlgorithm.hpp"

class BinarySearch : public SearchingAlgorithm
{
public:
    int search(const vector<int>& elements, int target) override;
};
#endif