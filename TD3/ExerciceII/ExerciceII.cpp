#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

//methode avec boucles
vector<int> twoSumBruteForce(const vector<int>& nums, int target) {

    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                return {i, j};
            }
        }
    }
    return {};
}

//methode avec unordered_map
vector<int> twoSumOptimal(const vector<int>& nums, int target) {

    unordered_map<int, int> numbersMap;
    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        if (numbersMap.find(complement) != numbersMap.end()) {
            return {numbersMap[complement], i};
        }
        numbersMap[nums[i]] = i;
    }
    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> indicesBruteForce = twoSumBruteForce(nums, target);
    cout << "Brute-Force-Solution: ["
         << indicesBruteForce[0]
         << ","
         << indicesBruteForce[1]
         << "]"
         << endl;

    vector<int> indicesOptimal = twoSumOptimal(nums, target);
    cout << "Optimal-Solution: ["
         << indicesOptimal[0]
         << ","
         << indicesOptimal[1]
         << "]"
         << endl;

    return 0;
}