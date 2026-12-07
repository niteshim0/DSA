// Approach I 
class Solution {
public:
    vector<string> ans;

    bool isValid(string& str) {

        int count = 0;

        for (char& ch : str) {
            if (ch == '(') {
                count++;
            } else {
                count--;
            }

            if (count < 0) {
                return false;
            }
        }

        return count == 0;
    }

    void solve(string& current, int n) {

        if (current.size() == 2 * n) {
            if (isValid(current)) {
                ans.push_back(current);
            }
            return;
        }

        current.push_back('(');
        solve(current, n);
        current.pop_back();

        current.push_back(')');
        solve(current, n);
        current.pop_back();
    }

    vector<string> generateParenthesis(int n) {
        string current = "";
        solve(current, n);
        return ans;
    }
};

// Approach II : Trimming the branches of recursion tree using open , close method
class Solution {
public:
    vector<string> ans;
    void solve(string& current, int open, int close, int n) {

        if (open + close == 2 * n) {
            ans.push_back(current);
            return;
        }

        if (open < n) {
            current.push_back('(');
            solve(current, open + 1, close, n);
            current.pop_back();
        }

        if (close < open) {
            current.push_back(')');
            solve(current, open, close + 1, n);
            current.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {

        string current = "";
        solve(current, 0, 0, n);
        return ans;
    }
};
