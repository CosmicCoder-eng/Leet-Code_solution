class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(1, k, n, current, result);
        return result;
    }

private:
    void backtrack(int start, int remK, int remSum,
                   vector<int>& current, vector<vector<int>>& result) {
        if (remK == 0 && remSum == 0) {
            result.push_back(current);
            return;
        }
        if (remK == 0 || remSum < 0) {
            return;
        }

        for (int d = start; d <= 9; ++d) {
            if (d > remSum) break;
            if (9 - d + 1 < remK) break;

            current.push_back(d);
            backtrack(d + 1, remK - 1, remSum - d, current, result);
            current.pop_back();
        }
    }
};