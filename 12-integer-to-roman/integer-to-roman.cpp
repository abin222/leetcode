class Solution {
public:
    string intToRoman(int num) {
     string ans="";
        string romanNumber[]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
        int key[]={1000,900,500,400,100,90,50,40,10,9,5,4,1};
        for(int i=0;i<13;i++){
            int value=key[i];
            while(num>=key[i]){
                ans=ans+romanNumber[i];
                num=num-value;
            }
        }
        return ans;
    }
};