/*
 * Longest Repeating Character Replacement - LeetCode 424
 * You are given a string s and an integer k. You can choose any character of the string and change it to any other uppercase English character. You can perform this operation at most k times.
 * Time Complexity --> O(n)
*/

#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;


int characterReplacement(string s, int k)
{
  vector<int> freq(26,0);

  int left = 0;
  int right = 0;
  int maxFreq = 0;
  int maxLength = 0;

  for(right = 0; right < s.length(); right++)
  {
    freq[s[right] - 'A']++;

    maxFreq = max(maxFreq, freq[s[right]-'A']);

    while((right-left + 1) - maxFreq > k)
    {
      freq[s[left] - 'A']--;
      left++;
    }

    maxLength = max(maxLength, right-left + 1);

  }
  return maxLength;
}

int main()
{
  string s = "AABABBA";
  int k = 1;

  int result = characterReplacement(s, k);

  cout<< "Longest Repeating Character Length: "<< result << endl;

  return 0;
}