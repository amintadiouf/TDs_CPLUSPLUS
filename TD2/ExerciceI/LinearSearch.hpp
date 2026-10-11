#ifndef LINEAR_SEARCH_HPP
#define LINEAR_SEARCH_HPP
#include "SearchingAlgorithm.hpp"

class LinearSearch : public SearchingAlgorithm
{
public:
    int search(const vector<int>& elements, int target) override;
};
#endif