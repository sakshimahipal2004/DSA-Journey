class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();

        for (int i = 0; i <= n; i++)
        {
            bool found = false;

            for (int j = 0; j < n; j++)
            {
                if (nums[j] == i)
                {
                    found = true;
                    break;
                }
            }

            if (found == false)
            {
                return i;
            }
        }

        return -1;
    }
};

/*
class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();

        vector<bool> present(n + 1, false);

        for (int value : nums) {
            present[value] = true;
        }

        for (int i = 0; i <= n; i++) {

            if (!present[i]) {
                return i;
            }
        }

        return -1;
    }
};
*/
