class Solution {
public:
    int romanToInt(string s) {
        int totalValue = 0;
        unordered_map< char , int> map;
        map['I'] = 1;
        map['V'] = 5;
        map['X'] = 10;
        map['L'] = 50;
        map['C'] = 100;
        map['D'] = 500;
        map['M'] = 1000;

        for ( int i = s.size()-1 ; i >= 0 ; i-- ) {
            if (s[i] == 'I' && ( s[i+1] == 'V' ||  s[i+1] == 'X')){
                totalValue -= 1;
                continue;
            }

            if (s[i] == 'X' && ( s[i+1] == 'L' ||  s[i+1] == 'C')){
                totalValue -= 10;
                continue;
            }

            if (s[i] == 'C' && ( s[i+1] == 'D' ||  s[i+1] == 'M')){
                totalValue -= 100;
                continue;
            }

            totalValue += map[s[i]];

        }

        return totalValue;
    }
};