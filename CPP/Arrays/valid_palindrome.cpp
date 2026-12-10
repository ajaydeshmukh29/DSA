/*
 * Array - Leet code 
 * Problem - valid palindrome 
 * (The Palindrome means the word which read from both side without changing meaning)
 * Approach 1 --> Two Pointer Approach
*/


#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "madam";

    int left = 0;
    int right = str.length() - 1;

    bool isPalindrome = true;

    while (left < right)
    {
        if (str[left] != str[right])
        {
            isPalindrome = false;
            break;
        }

        left++;
        right--;
    }

    if (isPalindrome)
    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}
