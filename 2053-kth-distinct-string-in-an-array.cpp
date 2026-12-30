class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Count how often each string appears
        unordered_map<string, int> freq;
        for (const string& s : arr) freq[s]++;

        // Walk in original order; return the k-th string seen exactly once
        for (const string& s : arr) {
            if (freq[s] == 1 && --k == 0) return s;
        }
        return "";
    }
};
