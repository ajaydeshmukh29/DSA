/*
 * Binary Search is a serching algorithm which is used to find the data or number from sorted array.
 * Binary Search Algorithm works on the concept of Divide and Conquer
 * Before using the binary search algorithm our array or data should be sorted. 
 * How Binary Search Algorithm works : 
 * - Instead finding one number after another like linear search these Algorithm break the array in two equl parts.
 * - Perform a first operation only on one side and dosn't consider second part.
 * when first part is completed then it search the second part. 
*/

class BinarySearch
{
  public static void main(String str[])
  {
    int []arr = {1, 3, 5, 7, 9};
    int target = 7;

    int low = 0;
    int high = arr.length - 1;

    while(low <= high)
    {
      /* Find the mid */
      int mid = low + (high - low) / 2;

      if((arr[mid] == target))
      {
        System.out.println("Target at Index : " + "["+ mid +"]");
        return;
      }
      else if(arr[mid] < target)
      {
        low = mid + 1;
      }
      else
      {
        high = mid - 1;
      }
    }
    System.out.println("There is no such element");
  }
}