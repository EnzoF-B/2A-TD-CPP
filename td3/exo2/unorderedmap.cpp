#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSumBruteForce(const vector<int>& nums, int target) { 
    double complement;
    for (int i=0; i<nums.size(); i++){
        complement = target - nums[i];
        for (int j=i; j<nums.size(); j++){
            if (nums[j] == complement) {
                return {i,j};
            }
        }
    }
    return {};
}

vector<int> twoSumOptimal(const vector<int>& nums, int target) {
    unordered_map<int, int> valeurs_vues;

    for (int i = 0; i < nums.size(); ++i) {
        int complement = target - nums[i];
        if (valeurs_vues.find(complement) != valeurs_vues.end()) {
            return {valeurs_vues[complement], i};
        }
        valeurs_vues[nums[i]] = i;
    }
    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> indicesBruteForce = twoSumBruteForce(nums,target);
    cout << "Brute Force Solution: [" 
        << indicesBruteForce[0] 
        << ", "
        << indicesBruteForce[1]
        << "]"
        << endl;

    vector<int> indicesOptimal = twoSumOptimal(nums,target);
    cout << "Optimal Solution: [" 
        << indicesOptimal[0] 
        << ", "
        << indicesOptimal[1]
        << "]"
        << endl;

}
