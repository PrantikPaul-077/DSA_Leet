class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        int l=0, r=n-1;
        for(int i=0; i<n; i++){
            if(l<r){
                swap(s[l],s[r]);
                l++;
                r--;
            }
        }
       
    }
};