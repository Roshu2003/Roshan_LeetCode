// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l = 1;
        long long h = n;
        while(l <= h){
            int mid = l + (h - l) / 2;
            if(isBadVersion(mid)){
                h = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        return l;
    }
};