class Solution {
public:
    int strStr(string haystack, string needle) {
        for ( int i = 0 ; i < haystack.length(); i++ ){
            if ( haystack[i] == needle[0] && i + needle.length() <= haystack.length()){
                for ( int j = 0 ; j < needle.length() ; j++ ){
                    if ( haystack[i+j] != needle[j]){
                        break;
                    }
                    if ( j == needle.length()-1){
                        return i;
                    }
                }
            }
        }
        return -1;
        
    }
};