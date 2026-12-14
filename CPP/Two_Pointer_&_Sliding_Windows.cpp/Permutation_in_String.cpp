/*
 * Permutation in String 
 * Permutation means the same characters can appear in any order.
 * Two strings are permutations of each other if they have exactly the   same characters with the same frequencies.

 * {we have two string s1 and s2. 
 *  - s1 = The string whose permutations we need to find.
 *  - s2 = The string in which we need to search. 
 * }
 
 * Approach - Sliding window + Frequency Array
 * Time Complexity --> O(n)
*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution
{
  public:
  bool checkInclusion(string s1, string s2)
  {
    int n = s1.length();
    int m = s2.length();

    if(n > m) return false;

    vector<int> s1Count(26, 0);
    vector<int> windowCount(26, 0);

    for(int i = 0; i<n; i++)
    {
      s1Count[s1[i] - 'a']++;
      windowCount[s2[i] - 'a']++; 
    }

    if(s1Count == windowCount) return true;

    for(int i = n; i<m; i++)
    {
      windowCount[s2[i] - 'a']++;

      windowCount[s2[i-n] - 'a']--;

      if(s1Count == windowCount)
      {
        return true;
      }
    }
    return false;
  }
};

int main()
{
  Solution sobj;

  string s1 = "ab";
  string s2 = "eidbaooo";

  bool result = sobj.checkInclusion(s1,s2);

  if(result)
  {
    cout<< "Permutation found" <<endl;
  }
  else
  {
    cout<< "Permutation not found" << endl;
  }
  return 0;
}