class Solution {
public:
    int result(int num){
        int sum=0;
        while(num>0){
            int n=num%10;
            sum=sum+n*n;
            num=num/10;
        }
        return sum;
    }
    bool isHappy(int n) {
        unordered_set<int>set;
        int sum=n;
        while(sum>1){
            if(set.count(sum)){
                return false;
            }
            set.insert(sum);
            sum = result(sum); 
        }
          return true;
    }
};