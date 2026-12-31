class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        unordered_map< string , int> map;
        string initial = strs[0];
        string temp = "";

        for ( int i = 0 ; i < initial.length() ; i++ ){
            temp += initial[i];
            map[temp] = 0;
        }

    

        for ( int i = 1 ; i < strs.size() ; i++ ){
            temp = "";
            string curr = strs[i];
            for ( int j = 0 ; j < strs[i].length() ; j++ ){
                temp += curr[j];
                if (map.count(temp)){
                    map[temp] += 1;
                }
            }
        }

        string highestPrefix = "";

        for ( auto& prefix : map ){
            if ( prefix.second == strs.size()-1 && prefix.first.length() > highestPrefix.length()) {
                highestPrefix = prefix.first;
            }
        }

        return highestPrefix;
    }
};