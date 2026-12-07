class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(("H"+hamsters+"H").contains("HHH"))  return -1;
        return regex_replace(
            regex_replace(hamsters, regex("H.H"), " "),
            regex("\\."), ""
        ).length();
    }
};