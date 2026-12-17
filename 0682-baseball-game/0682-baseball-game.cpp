class Solution {
public:
    int calPoints(vector<string>& ops) {
        vector<int> s;
        for (const string& op : ops) {
            if (op == "C") s.pop_back();
            else if (op == "D") s.push_back(s.back() * 2);
            else if (op == "+") s.push_back(s.back() + s[s.size() - 2]);
            else s.push_back(stoi(op));
        }
        return accumulate(s.begin(), s.end(), 0);
    }
};