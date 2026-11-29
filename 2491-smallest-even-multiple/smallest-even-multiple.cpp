class Solution {
public:
    int smallestEvenMultiple(int n) {
        int temp=n;
        int i=1;
        while((temp*i)%2!=0)i++;
        return n*i;
        
    }
};