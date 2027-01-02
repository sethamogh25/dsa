class Solution {
public:
    bool isHappy(int n) {
       int slow=sum(n);
       int fast=sum(sum(n));
       while(slow!=fast){
        if(fast==1){
            return true;
        }
        slow=sum(slow);
        fast=sum(fast);
        fast=sum(fast);
       }
        
       return slow==1;
        
    }
private:
    int sum(int n){
        int total=0;
        while(n>0){
            int d=n%10;
            total=total+(d*d);
            n=n/10;
        }
        return total;
    }
};