#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
  vector<int> nums = {1,2,3,4,5,6};

  //Insertion of Element
  // nums.push_back(5);
  // nums.insert(nums.begin(),5);
  // nums.insert(nums.begin(),5);
  // nums.insert(nums.begin(),5);
  // nums.insert(nums.begin()+2,99);

  //Deletion of Element
  // nums.pop_back();
  // nums.erase(nums.begin());
  // auto it = find(nums.begin(),nums.end(),5);
  // if(it!=nums.end()) nums.erase(it);

  // nums.erase(remove(nums.begin(),nums.end(),5),nums.end());

  //Rotation
  //Left 
  // int temp = nums[0];
  // for (int i = 1; i < nums.size(); i++)
  // {
  //   nums[i-1] = nums[i];
  // }
  // nums[nums.size()-1] = temp;

  //Right Rotation
  // int temp = nums[nums.size()-1];
  // for (int i = nums.size()-2; i >= 0; i--)
  // {
  //   nums[i+1] = nums[i];
  // }
  // nums[0] = temp;
  
  //Right Rotation K Times
  // int k = 2;
  // k = k%nums.size();
  // reverse(nums.begin(),nums.end());
  // reverse(nums.begin(),nums.begin()+k);
  // reverse(nums.begin()+k,nums.end());

  //Check if The String is Palindrone or not
  // string s = "abbaaa";
  // bool flag = true;
  // int left = 0,right = s.length()-1;
  // while (left<right)
  // {
  //   if(s[left]!=s[right]){
  //     flag = false;
  //     break;
  //   }
  //   left++;right--;
  // }
  
  // if (flag)
  // {
  //   cout<<"Palindrone";
  // }else{
  //   cout<<"Not Palindrone";
  // }

  //reverse the Array
  // int left = 0,right = nums.size()-1;
  // while (left<right)
  // {
  //   swap(nums[left],nums[right]);
  //   left++;right--;
  // }

  //Two Sum Sorted
  // int left = 0,right = nums.size()-1;
  // int target = 8;
  // while (left<right)
  // {
  //   int sum = nums[left]+nums[right];
  //   if(sum==target){
  //     cout<<left<<" "<<right<<endl;
  //     break;
  //   }else if (sum>target)
  //   {
  //     right--;
  //   }else{
  //     left++;
  //   }
  // }
  

  for(int x:nums){
    cout<<x<<" ";
  }
  return 0;
}
