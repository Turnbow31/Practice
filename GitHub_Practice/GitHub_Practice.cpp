// GitHub_Practice.cpp
// Ethan Turnbow
// 8/26/2025
// two sum problem

#include <iostream>
#include <vector>


using namespace std;




class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {


        for (int i = 0; i < nums.size(); i++)
        {
            for (int j = i + 1; j < nums.size(); j++)
            {
                if (nums[i] + nums[j] == target)
                {
					return {i,j};
                }
            }
        }
    }
};

int main()
{

}


