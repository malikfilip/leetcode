class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> curr;
        backtrack(0, target, candidates, curr, res);
        return res;
    }

private:
    void backtrack(int start, int remaining, const vector<int>& candidates,
                   vector<int>& curr, vector<vector<int>>& res) {
        if (remaining == 0) {
            res.push_back(curr);
            return;
        }

        for (int i = start; i < static_cast<int>(candidates.size()); i++) {
            // Na istom nivou rekurzije preskačemo iste brojeve da ne dobijemo duple kombinacije
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // Pošto je niz sortiran, ako je trenutni broj veći od ostatka, nema smisla ići dalje
            if (candidates[i] > remaining) {
                break;
            }

            curr.push_back(candidates[i]);
            backtrack(i + 1, remaining - candidates[i], candidates, curr, res);
            curr.pop_back();
        }
    }
};