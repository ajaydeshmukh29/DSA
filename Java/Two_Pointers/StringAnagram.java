/*
 * Anagram means the string which is rearranged and create a new meaning full word called anagaram.
*/

import java.util.HashMap;

class StringAnagram
{
  public static void main(String A[])
  {
    String str1 = "listen";
    String str2 = "silent";

    HashMap<Character, Integer> map = new HashMap<>(); // use hashmap to count word frequency

    for(char ch : str1.toCharArray())
    {
      map.put(ch, map.getOrDefault(ch, 0) + 1);
    }

    for(char ch : str2.toCharArray())
    {
      map.put(ch,map.getOrDefault(ch,0) - 1);
    }

    boolean result = true;

    for(int count : map.values())
    {
      if(count != 0)
      {
        result = false;
        break;
      }
    }
    System.out.println(result);
  }
}