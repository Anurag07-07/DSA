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

  

  for(int x:nums){
    cout<<x<<" ";
  }
  return 0;
}
