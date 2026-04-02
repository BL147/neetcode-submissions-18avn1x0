class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::vector<std::vector<string>> matrix;
        vector<bool> visited(strs.size(),false);

        for(int i = 0 ; i < strs.size();i++){

            if(visited[i])
                continue;

            vector<string> group;
            group.push_back(strs[i]);

            visited[i] = true;         
            for(int j=i+1 ; j < strs.size();j++){
                if(isAnagram(strs[i],strs[j])&& visited[j]!= true){
                    group.push_back(strs[j]);
                    visited[j] = true;

                }
            }
            matrix.push_back(group);
            
        }

        return matrix;

    }

    bool isAnagram(string s1,string s2){
        if (s1.length() != s2.length()) return false;
        int a[26] = {0};

        for(int i = 0 ; i < s1.length();i++){
            a[(unsigned char)s1[i]-97]++;
            a[(unsigned char)s2[i]-97]--;
        }

        for(int i = 0; i < 26;i++){
            if(a[i]!=0)
                return false;
        }

        return true;
    }
    
};