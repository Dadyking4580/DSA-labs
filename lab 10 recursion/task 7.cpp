//
//#include <iostream>
//using namespace std;
//
//// Find maximum element recursively
//int findMax(int arr[], int size)
//{
//    if (size == 1)
//        return arr[0];
//
//    int maxRest = findMax(arr, size - 1);
//
//    if (arr[size - 1] > maxRest)
//        return arr[size - 1];
//
//    return maxRest;
//}
//
//// Find index of maximum element
//int maxIndex(int arr[], int size, int index = 0)
//{
//    if (index == size - 1)
//        return index;
//
//    int next = maxIndex(arr, size, index + 1);
//
//    if (arr[index] > arr[next])
//        return index;
//
//    return next;
//}
//
//// Recursive subset sum
//bool subsetSum(int arr[], int size, int target)
//{
//    if (target == 0)
//        return true;
//
//    if (size == 0 || target < 0)
//        return false;
//
//    // Include current element
//    bool include = subsetSum(
//        arr, size - 1, target - arr[size - 1]
//    );
//
//    // Exclude current element
//    bool exclude = subsetSum(
//        arr, size - 1, target
//    );
//
//    return include || exclude;
//}
//
//// Find magic number
//int magicNumber(int arr[], int size)
//{
//    if (size < 2)
//        return -1;
//
//    int index = maxIndex(arr, size);
//    int largest = arr[index];
//
//    // Remove largest temporarily
//    int temp = arr[index];
//
//    arr[index] = arr[size - 1];
//
//    // Check subset sum
//    if (subsetSum(arr, size - 1, largest))
//    {
//        arr[index] = temp;
//        return largest;
//    }
//
//    // Restore array
//    arr[index] = temp;
//
//    // Remove largest and check remaining
//    int nextSize = size - 1;
//
//    return magicNumber(arr, nextSize);
//}
//
//int main()
//{
//    int arr[] = { 2, 3, 5, 8, 13 };
//    int size = 5;
//
//    int result = magicNumber(arr, size);
//
//    cout << "Magic Number: " << result;
//
//    return 0;
//}
