#include <iostream>
#include <stack>
#include <string>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
       stack<char> st; 
    
        for(int i = 0;i<s.size();i++){
            char c = s[i];
            if(c =='('|| c =='{'|| c=='['){
                st.push(c);
            }
            else{
                if(st.empty()){
                    return false;
                }
                char open = st.top();
                st.pop();
                if(c==')' && open!='('){
                    return false;
                }
                if(c==']' && open!= '['){
                    return false;
                }
                if(c=='}' && open!= '{'){
                    return false;
               }
            }
        }
        return st.empty();
    }
};