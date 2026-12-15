//
//#include<iostream>
//using namespace std;
//
//int findMax(int arr[], int size)
//{
//    if (size == 1)
//    {
//        return arr[0];
//    }
//
//    int max = findMax(arr, size - 1);
//
//    if (arr[size - 1] > max)
//    {
//        return arr[size - 1];
//    }
//
//    return max;
//}
//
//bool subsetSum(int arr[], int size, int target)
//{
//    if (target == 0)
//    {
//        return true;
//    }
//
//    if (size == 0 || target < 0)
//    {
//        return false;
//    }
//
//    return subsetSum(arr, size - 1, target - arr[size - 1]) ||
//        subsetSum(arr, size - 1, target);
//}
//
//int removeMax(int arr[], int size, int max)
//{
//    if (size == 0)
//    {
//        return 0;
//    }
//
//    if (arr[0] == max)
//    {
//        return removeMax(arr + 1, size - 1, max);
//    }
//
//    arr[0] = arr[0];
//
//    return 1 + removeMax(arr + 1, size - 1, max);
//}
//
//void copyArray(int arr[], int temp[], int size, int max, int i = 0, int j = 0)
//{
//    if (i == size)
//    {
//        return;
//    }
//
//    if (arr[i] != max)
//    {
//        temp[j] = arr[i];
//        copyArray(arr, temp, size, max, i + 1, j + 1);
//    }
//    else
//    {
//        copyArray(arr, temp, size, max, i + 1, j);
//    }
//}
//
//int magicNumber(int arr[], int size)
//{
//    if (size < 2)
//    {
//        return -1;
//    }
//
//    int max = findMax(arr, size);
//
//    int temp[100];
//
//    copyArray(arr, temp, size, max);
//
//    int newSize = removeMax(arr, size, max);
//
//    if (subsetSum(temp, newSize, max))
//    {
//        return max;
//    }
//
//    return magicNumber(temp, newSize);
//}
//
//int main()
//{
//    int arr[] = { 2,3,5,8,13 };
//    int size = 5;
//
//    int result = magicNumber(arr, size);
//
//    if (result != -1)
//    {
//        cout << "Magic Number: " << result;
//    }
//    else
//    {
//        cout << "No magic number found.";
//    }
//
//    return 0;
//}
