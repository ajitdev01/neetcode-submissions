
class Solution {
public:
    long long distinctNames(vector<string>& ideas) {

        unordered_set<string> groups[26];

        
        for (string& idea : ideas) {
            int index = idea[0] - 'a';

            groups[index].insert(idea.substr(1));
        }

        long long ans = 0;

        
        for (int i = 0; i < 26; i++) {
            for (int j = i + 1; j < 26; j++) {

                int common = 0;

                
                for (const string& suffix : groups[i]) {
                    if (groups[j].count(suffix)) {
                        common++;
                    }
                }

                
                long long countA = groups[i].size() - common;
                long long countB = groups[j].size() - common;

                ans += 2LL * countA * countB;
            }
        }

        return ans;
    }
};
