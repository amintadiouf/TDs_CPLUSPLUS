#ifndef JUMP_SEARCH_HPP
#define JUMP_SEARCH_HPP
#include "SearchingAlgorithm.hpp"

class JumpSearch : public SearchingAlgorithm
{
public:
    int search(const vector<int>& elements, int target) override;
};
#endif