# Merge Sort

## 1. What is Merge Sort?
Merge Sort is a sorting algorithm based on the **Divide and Conquer** technique.

It works in three steps:
1. Divide the array into two halves.
2. Recursively divide each half until every subarray contains a single element.
3. Merge the subarrays in sorted order.

## 2. Algorithm

### A. mergeSort() — Dividing the array

```cpp
void mergeSort(vector<int> &arr, int low, int high) {
    if(low >= high) return;

    int mid = (low + high) / 2;

    mergeSort(arr, low, mid);
    mergeSort(arr, mid + 1, high);

    merge(arr, low, mid, high);
}
```

**Explanation:**
- `low` represents the starting index.
- `high` represents the ending index.
- `mid` finds the middle index.
- First recursive call divides the left half.
- Second recursive call divides the right half.
- Finally, `merge()` combines both sorted halves.

**Base condition:** `low >= high`

When a subarray has only one element (or is empty), recursion stops because it is already sorted.

### B. merge() — Merging the sorted halves

```cpp
void merge(vector<int> &arr, int low, int mid, int high) {
    vector<int> temp;

    int left = low;
    int right = mid + 1;

    while(left <= mid && right <= high) {
        if(arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        }
        else {
            temp.push_back(arr[right]);
            right++;
        }
    }

    // Copy remaining elements from left half
    while(left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }

    // Copy remaining elements from right half
    while(right <= high) {
        temp.push_back(arr[right]);
        right++;
    }

    // Copy sorted elements back into original array
    for(int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}
```

**Explanation:**
- `left` points to the first element of the left half.
- `right` points to the first element of the right half.
- Compare both elements and insert the smaller one into `temp`.
- Move the corresponding pointer forward.
- Copy any remaining elements.
- Finally, copy the temporary array back into the original array.

## 3. Example

Original array:

`[12, 3, 66, 4, 28, 5, 0]`

After sorting:

`[0, 3, 4, 5, 12, 28, 66]`

Example of merging:

Left half: `[4, 8]`

Right half: `[2, 6]`

Compare and merge:

- 4 vs 2 → insert 2
- 4 vs 6 → insert 4
- 8 vs 6 → insert 6
- Copy remaining 8

Final merged array: `[2, 4, 6, 8]`

## 4. Time Complexity

Merge Sort follows:

**Divide and Conquer**

- Number of division levels = `log₂(n)`
- Work done at each merging level = `O(n)`

Therefore:

`O(n) × O(log n) = O(n log n)`

| Case | Time Complexity |
|---|---|
| Best case | O(n log n) |
| Average case | O(n log n) |
| Worst case | O(n log n) |

## 5. Space Complexity

`O(n)` auxiliary space because a temporary array is used during merging.

## 6. Important Points

- Merge Sort uses the Divide and Conquer technique.
- It repeatedly divides the array into smaller subarrays.
- Recursion stops when each subarray contains one element.
- The `merge()` function combines sorted subarrays.
- Time complexity is O(n log n) in all cases.
- Auxiliary space complexity is O(n).
- Merge Sort is a stable sorting algorithm when equal elements are merged in their original relative order (using `<=`).

## 7. Key Difference: Bubble Sort vs Merge Sort

| Feature | Bubble Sort | Merge Sort |
|---|---|---|
| Technique | Repeated swapping | Divide and Conquer |
| Best time | O(n) with optimization | O(n log n) |
| Average time | O(n²) | O(n log n) |
| Worst time | O(n²) | O(n log n) |
| Extra space | O(1) | O(n) |
