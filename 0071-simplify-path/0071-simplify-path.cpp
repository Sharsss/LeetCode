class Solution {
public:
    string simplifyPath(string path) {
         vector<string> st;
        int i = 0, n = path.size();

        while (i < n) {
            string dir = "";

            while (i < n && path[i] == '/') i++;

            while (i < n && path[i] != '/') {
                dir += path[i++];
            }

            if (dir == "" || dir == ".") continue;

            if (dir == "..") {
                if (!st.empty()) st.pop_back();
            }
            else {
                st.push_back(dir);
            }
        }

        string res = "";

        for (auto &s : st) {
            res += "/" + s;
        }

        return res.empty() ? "/" : res;
    }
};