class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1=="0"||num2=="0"){
            return "0";
        }
        int m = num1.size(),n=num2.size();
        vector<int> AnsArr(m+n);
        for(int i=m-1;i>=0;i--){
            int x=num1[i]-'0';
            for(int j=n-1;j>=0;j--){
                int y=num2[j]-'0';
                AnsArr[i+j+1]+=x*y;
            }
        }
        for(int i=m+n-1;i>0;i--){
            AnsArr[i-1]+=AnsArr[i]/10;
            AnsArr[i]%=10;
        }
    int Index=AnsArr[0]==0?1:0;
    string Ret;
    while(Index<m+n){
        Ret.push_back(AnsArr[Index]);
        Index++;
    }
    for(auto&c:Ret){
        c+='0';
    }
    return Ret;
    }
};