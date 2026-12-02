// 1.Pick a pivot and place it is in its correct position it is supposed to be in sorted array
// 2. Smaller on the leftElements<=pivot<rightElements


class Solution {
  public:
    // Function to sort an array using quick sort algorithm.
    void quickSort(vector<int>& arr, int low, int high) {
        if(low<high){
            int partIdx = partition(arr,low,high);
            quickSort(arr,low,partIdx-1);
            quickSort(arr,partIdx+1,high);
        }
    }

  public:
    // Function that takes first element as pivot, places the pivot element at
    // its correct position in sorted array, and places all smaller elements
    // to left of pivot and all greater elements to right of pivot.
    void swap(vector<int>& arr,int first,int second){
        int temp = arr[first];
        arr[first] = arr[second];
        arr[second] = temp;
    }
    int partition(vector<int>& arr, int low, int high) {
        int pivot = arr[low];
        int i = low;
        int j = high;
        while(i<j){
            while(arr[i]<=pivot && i<=high){
                i++;
            }
            while(arr[j]>pivot && j>=low){
                j--;
            }
            if(i<j){
                swap(arr,i,j);
            }
        }
        swap(arr,low,j);
        return j;
    }
};

// Time Complexity : Average = Best = O(NlogN)
                 // Worst : O(N*N)
// Space Complexity : O(1)

// Desceding Order Version
class Solution {
  public:
    // Function to sort an array using quick sort algorithm.
    void quickSort(vector<int>& arr, int low, int high) {
        if(low<high){
            int partIdx = partition(arr,low,high);
            quickSort(arr,low,partIdx-1);
            quickSort(arr,partIdx+1,high);
        }
    }

  public:
    // Function that takes first element as pivot, places the pivot element at
    // its correct position in sorted array, and places all smaller elements
    // to left of pivot and all greater elements to right of pivot.
    void swap(vector<int>& arr,int first,int second){
        int temp = arr[first];
        arr[first] = arr[second];
        arr[second] = temp;
    }
    int partition(vector<int>& arr, int low, int high) {
        int pivot = arr[low];
        int i = low;
        int j = high;
        while(i<j){
            while(arr[i]>=pivot && i<=high){
                i++;
            }
            while(arr[j]<pivot && j>=low){
                j--;
            }
            if(i<j){
                swap(arr,i,j);
            }
        }
        swap(arr,low,j);
        return j;
    }
};

/*
/ Advantages of Quick Sort
It is a divide-and-conquer algorithm that makes it easier to solve problems.
It is efficient on large data sets.
It has a low overhead, as it only requires a small amount of memory to function.
It is Cache Friendly as we work on the same array to sort and do not copy data to any auxiliary array.
Fastest general purpose algorithm for large data when stability is not required.
It is tail recursive and hence all the tail call optimization can be done.
*/

/*
Disadvantages of Quick Sort
It has a worst-case time complexity of O(n2), which occurs when the pivot is chosen poorly.
It is not a good choice for small data sets.
It is not a stable sort, meaning that if two elements have the same key, their relative order will not be preserved in the sorted output in case of quick sort, because here we are swapping elements according to the pivot’s position (without considering their original positions).
*/

/*
Applications of Quick Sort
Efficient for sorting large datasets with O(n log n) average-case time complexity.
Used in partitioning problems like finding the kth smallest element or dividing arrays by pivot.
Integral to randomized algorithms, offering better performance than deterministic approaches.
Applied in cryptography for generating random permutations and unpredictable encryption keys.
Partitioning step can be parallelized for improved performance in multi-core or distributed systems.
Important in theoretical computer science for analyzing average-case complexity and developing new techniques.
*/

/* Some more improvements in the code */

// 1. Easiest to Explain
class Solution {
public:
    int partition(vector<int>& arr, int low, int high) {

        int pi = low;
        int pivot = arr[high];
        for (int i = low; i < high; i++) {

            if (arr[i] <= pivot) {
                swap(arr[i], arr[pi]);
                pi++;
            }
        }
        swap(arr[pi], arr[high]);

        return pi;
    }
    void quickSort(vector<int>& arr, int low, int high) {
        if (low >= high) {
            return;
        }

        int pivot = partition(arr, low, high);
        quickSort(arr, low, pivot - 1);
        quickSort(arr, pivot + 1, high);
    }
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums,0,nums.size()-1);
        return nums;
    }
};

// Time Complexity : Average and Best Case : O(NlogN) , Worst Case : O(N*N)
// Space Complexity : Auxiliary Space : O(1) , Recursion Stack Space : O(N)
// Problem with this : The manual quicksort implementation uses a fixed pivot (last element) without randomization, leading to O(n^2) worst-case complexity on sorted or nearly-sorted inputs.

//* 2. Using Randomization on Indexes 
class Solution {
public:
    int partition(vector<int>& arr, int low, int high) {

        int randomIndex = low + rand() % (high - low + 1);
        swap(arr[randomIndex], arr[high]);

        int pi = low;
        int pivot = arr[high];
        for (int i = low; i < high; i++) {

            if (arr[i] <= pivot) {
                swap(arr[i], arr[pi]);
                pi++;
            }
        }
        swap(arr[pi], arr[high]);

        return pi;
    }
    void quickSort(vector<int>& arr, int low, int high) {
        if (low >= high) {
            return;
        }

        int pivot = partition(arr, low, high);
        quickSort(arr, low, pivot - 1);
        quickSort(arr, pivot + 1, high);
    }
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size() - 1);
        return nums;
    }
};
// Same Complexity : 
// Fails when there is lot of duplicate elements because our recursion reduces only by 1 , because in case of duplicate elements , even after randomization , pivot points to the last index

// 3. Safest Choice : Use Dutch National Flag Algorithm for pivot partition 

class Solution {
public:
    void quickSort(vector<int>& arr, int low, int high) {

        if (low >= high) return;

        int pivot = arr[high];

        int lt = low;
        int i = low;
        int gt = high;

        while (i <= gt) {

            if (arr[i] < pivot) {
                swap(arr[i], arr[lt]);
                lt++;
                i++;
            }
            else if (arr[i] > pivot) {
                swap(arr[i], arr[gt]);
                gt--;
            }
            else {
                i++;
            }
        }

        quickSort(arr, low, lt - 1);
        quickSort(arr, gt + 1, high);
    }

    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size() - 1);
        return nums;
    }
};

