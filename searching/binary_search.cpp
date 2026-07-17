// file: searching/binary_search.cpp
// 二分查找 / Binary Search

#include <iostream>
#include <vector>
using namespace std;

/**
 * 查找第一个 >= target 的位置（下界 / lower_bound）
 *
 * 场景：在有序数组中，找到第一个大于等于 target 的索引。
 * 如果所有元素都小于 target，返回 n。
 *
 * 示例：
 *   nums = [1, 3, 5, 7, 9], target = 5 -> 返回 2
 *   nums = [1, 3, 5, 7, 9], target = 6 -> 返回 3
 */
int lower_bound(vector<int>& nums, int target) {
    int l = 0, r = nums.size() - 1; // 闭区间 [l, r]
    while (l <= r) {
        int mid = l + (r - l) / 2;  // 防止溢出
        if (nums[mid] >= target) {
            r = mid - 1;             // 左半部分可能还有更小的满足条件的
        } else {
            l = mid + 1;             // mid 不满足，去右半部分
        }
    }
    return l; // 第一个 >= target 的位置
}

// 经典二分查找：返回 target 在有序数组中的索引，找不到返回 -1
int binary_search(vector<int>& nums, int target) {
    int l = 0, r = nums.size() - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return -1;
}

// 测试
int main() {
    vector<int> nums = {1, 3, 5, 7, 9};

    cout << "lower_bound(5) = " << lower_bound(nums, 5) << endl; // 2
    cout << "lower_bound(6) = " << lower_bound(nums, 6) << endl; // 3
    cout << "binary_search(7) = " << binary_search(nums, 7) << endl; // 3

    return 0;
}//test 
