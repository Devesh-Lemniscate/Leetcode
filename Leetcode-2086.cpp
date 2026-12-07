/*
 * Problem 2086: Minimum Number of Food Buckets to Feed the Hamsters (POTD)
 * Language: C++
 */
class Solution {
public:
    int minimumBuckets(string hamsters) {
        if (("H" + hamsters + "H").contains("HHH"))
            return -1;
        int h = 0;
        for(auto i: hamsters)
            if(i == 'H')
                h++;
            
        int count = 0;
        for(auto it = hamsters.find("H.H"); it != string::npos; it = hamsters.find("H.H", it+3)){
            count++;
        }
        return h - count;
    };
};