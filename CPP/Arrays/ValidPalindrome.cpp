/*
 * Array - Leet code 
 * Problem - valid palindrome 
 * (The Palindrome means the word which read from both side without changing meaning)
 * Approach 1 --> Two Pointer Approach
*/

#include<iostream>
#include<string>
using namespace std;

class Solution
{
    public:

    string isPalindrome(string str1)
    {
        int left = 0;
        int right = str1.size() - 1;

        while (left < right)
        {
            if(str1[left] != str1[right])
            {
                cout<<"Not Palindrome";
                break;
            }
            else
            {
                left++;
                right--;
            }
        }
        
    }

};
