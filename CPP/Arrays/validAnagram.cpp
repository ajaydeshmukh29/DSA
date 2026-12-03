/*
 * Array - Leet Code # 242
 * Problem : Valid Anagram (Two strings are called anagrams if they contain the same characters with the same frequency, but the order of characters can be different)
 * 
 * Brute Force Approach
*/

#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

bool isAnagram(string s, string t)
{
  if(s.length() != t.length())
  {
    return false;
  }

  sort(s.begin(), s.end());
  sort(s.begin(), t.end());

  return s == t;
}

int main()
{
  string s = "anagram";
  string t = "nagaram";

  if(isAnagram(s, t))
  {
    cout<< "True";
  }
  else
  {
    cout<< "Flase";
  }

  return 0;
}