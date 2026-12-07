class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(("H"+hamsters+"H").contains("HHH"))  return -1;
        int food = 0;
        int n = hamsters.size(), i=0;
        while(i<n){
            if(hamsters[i]=='H'){
                if(i+1<n && hamsters[i+1]=='.'){
                    food++;
                    i+=3;
                }
                else if(hamsters[i-1]=='.'){
                    food++;
                    i++;
                }
                else   return -1;
            }
            else{
                i++;
            }
        }
        return food;
    }
};