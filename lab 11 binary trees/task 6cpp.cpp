//#include <iostream>
//using namespace std;
//int findlargest(int arr[], int n, int index = 0) {
//    if (index == n - 1)
//        return arr[index];
//    int largest = findlargest(arr, n, index + 1);
//
//    if (arr[index] > largest)
//        return arr[index];
//        return largest;
//}
//bool subsetsum(int arr[], int n, int index, int target) {
//    if (target == 0)
//        return true;
//    if (index == n || target < 0)
//        return false;
//      bool include = subsetsum(
//        arr, n, index + 1, target - arr[index]
//    );
//     bool exclude = subsetsum(
//        arr, n, index + 1, target
//    );
//    return include || exclude;
//}
//void removeelement(int arr[], int& n, int index) {
//    if (index == n - 1) {
//        n--;
//        return;
//    }
//    arr[index] = arr[index + 1];
//    removeelement(arr, n, index + 1);
//}
//int magicnumber(int arr[], int& n) {
//    if (n < 2)
//        return -1;
//    int largest = findlargest(arr, n);
//    int index = 0;
//      while (arr[index] != largest)
//        index++;
//       int temp[100];
//    int j = 0;
//    for (int i = 0; i < n; i++) {
//        if (i != index) {
//            temp[j] = arr[i];
//            j++;
//        }
//    }
//      if (subsetsum(temp, j, 0, largest)) {
//        return largest;
//    }
//       removeelement(arr, n, index);
//    return magicnumber(arr, n);
//}
//int main() {
//    int n;
//    int arr[100];
//    cout << "Enter number of elements: "<<endl;
//    cin >> n;
//    cout << "Enter array elements: " << endl;
//        for (int i = 0; i < n; i++) {
//        cin >> arr[i];
//    }
//    int result = magicnumber(arr, n);
//    if (result != -1)
//        cout << "Magic Number: " << result << endl;
//    else
//        cout << "No Magic Number Found!" << endl;
//    return 0;
//}
