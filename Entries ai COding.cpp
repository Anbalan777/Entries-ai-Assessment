#include <bits/stdc++.h>
using namespace std;


void secondlargest()
{
    vector<int> arr={10,10,10};
    int mx=INT_MIN;
    int n=arr.size();
    for(int i=0;i<n;i++)
    {
        if(arr[i]>mx)mx=arr[i];
    }
    // Second pass
    int smx=0;
    for(int i=0;i<n;i++)
    {
        if( arr[i]!=mx && arr[i]>smx) smx=arr[i];
    }

    if(smx==0)
    cout<<-1;
    else cout<<smx;
    
}

bool Palindrome_Check()
{
    string str="A man a plan a canal Panama";
    // string str="racecar";
    // string str="hello";
    
    string s="";
    for(auto c:str)
    {
        if(isalnum(c))s+=(char)tolower(c) ;
    }

    int n=s.length();
   int left=0;
   int right=n-1;
   while(left<right)
   {
    if(s[left]!=s[right]) return false;
    left++;right--;
   }
   return true;
    cout<<s;
}

// void wordfrequecny()
// {
//     string str="the cat and the dog and the bird";
//     unordered_map<string,int> hm;
//     int n=str.size();
//     // string arr[]=str;
//     for(int i=0;i<n;i++)
//     {
//         int start=0;
//         int endi=0;
//        while(s[i]!=" ")endi++;
//     }
// }

void pair_sum()
{
    vector<int> nums={1,2,3,4,5};
    int target=5;
    set<int> st;
    int n=nums.size();
    vector<vector<int>> ans; // lsit of pairs
    
    for(int i=0;i<n;i++)
    {
    
        int val=nums[i];
        int rem=target-nums[i];
       
        if(st.find(rem)!=st.end())
            {
                  vector<int> temp;
                  temp.push_back(nums[i]);
                  temp.push_back(rem);
                  
                
                //   cout<<temp[0];
                //   cout<<" "<<temp[1];
                  ans.push_back(temp);
            }
           
        else st.insert(nums[i]);
    
        
    }

    for(auto i:ans)

    cout<<i[0]<<" "<<i[1]<<endl;
    
}
int main() {
    //Your Code goes here!
    secondlargest();
cout<<endl;

    
    if(Palindrome_Check()==1)
    cout<<"true";
    else cout<<"false";
cout<<endl;

pair_sum();
    return 0;
}

