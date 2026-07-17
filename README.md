# Algorithms · 算法代码库

个人算法代码库，按算法类型分类整理。每个目录下包含经典算法的 C++ 实现。

> A personal algorithm code library organized by algorithm type, implemented in C++.

## 📂 目录结构 / Directory Structure

### [sorting](./sorting/) · 排序

| 文件 | 算法 |
|------|------|
| [bubble_sort.cpp](./sorting/bubble_sort.cpp) | 冒泡排序 |
| [selection_sort.cpp](./sorting/selection_sort.cpp) | 选择排序 |
| [insertion_sort.cpp](./sorting/insertion_sort.cpp) | 插入排序 |
| [shell_sort.cpp](./sorting/shell_sort.cpp) | 希尔排序 |
| [merge_sort.cpp](./sorting/merge_sort.cpp) | 归并排序 |
| [quick_sort.cpp](./sorting/quick_sort.cpp) | 快速排序 |
| [heap_sort.cpp](./sorting/heap_sort.cpp) | 堆排序 |
| [counting_sort.cpp](./sorting/counting_sort.cpp) | 计数排序 |
| [radix_sort.cpp](./sorting/radix_sort.cpp) | 基数排序 |

### [searching](./searching/) · 搜索

| 文件 | 算法 |
|------|------|
| [binary_search.cpp](./searching/binary_search.cpp) | 二分查找 |
| [bfs.cpp](./searching/bfs.cpp) | 广度优先搜索 |
| [dfs.cpp](./searching/dfs.cpp) | 深度优先搜索 |
| [interpolation_search.cpp](./searching/interpolation_search.cpp) | 插值查找 |

### [dynamic-programming](./dynamic-programming/) · 动态规划

| 文件 | 算法 |
|------|------|
| [knapsack_01.cpp](./dynamic-programming/knapsack_01.cpp) | 0/1 背包 |
| [lcs.cpp](./dynamic-programming/lcs.cpp) | 最长公共子序列 |
| [lis.cpp](./dynamic-programming/lis.cpp) | 最长递增子序列 |
| [edit_distance.cpp](./dynamic-programming/edit_distance.cpp) | 编辑距离 |
| [matrix_chain.cpp](./dynamic-programming/matrix_chain.cpp) | 矩阵链乘法 |
| [coin_change.cpp](./dynamic-programming/coin_change.cpp) | 零钱兑换 |

### [greedy](./greedy/) · 贪心

| 文件 | 算法 |
|------|------|
| [activity_selection.cpp](./greedy/activity_selection.cpp) | 活动选择 |
| [huffman_coding.cpp](./greedy/huffman_coding.cpp) | 哈夫曼编码 |
| [kruskal.cpp](./greedy/kruskal.cpp) | Kruskal 最小生成树 |
| [prim.cpp](./greedy/prim.cpp) | Prim 最小生成树 |
| [fractional_knapsack.cpp](./greedy/fractional_knapsack.cpp) | 分数背包 |

### [divide-and-conquer](./divide-and-conquer/) · 分治

| 文件 | 算法 |
|------|------|
| [merge_sort.cpp](./divide-and-conquer/merge_sort.cpp) | 归并排序（分治版） |
| [quick_select.cpp](./divide-and-conquer/quick_select.cpp) | 快速选择 |
| [closest_pair.cpp](./divide-and-conquer/closest_pair.cpp) | 最近点对 |
| [majority_element.cpp](./divide-and-conquer/majority_element.cpp) | 多数元素 |

### [backtracking](./backtracking/) · 回溯

| 文件 | 算法 |
|------|------|
| [n_queens.cpp](./backtracking/n_queens.cpp) | N 皇后 |
| [sudoku_solver.cpp](./backtracking/sudoku_solver.cpp) | 数独求解 |
| [permutations.cpp](./backtracking/permutations.cpp) | 全排列 |
| [subsets.cpp](./backtracking/subsets.cpp) | 子集 |
| [combination_sum.cpp](./backtracking/combination_sum.cpp) | 组合总和 |

### [graph](./graph/) · 图论

| 文件 | 算法 |
|------|------|
| [dijkstra.cpp](./graph/dijkstra.cpp) | Dijkstra 最短路径 |
| [floyd_warshall.cpp](./graph/floyd_warshall.cpp) | Floyd-Warshall 多源最短路径 |
| [bellman_ford.cpp](./graph/bellman_ford.cpp) | Bellman-Ford 负权最短路径 |
| [topological_sort.cpp](./graph/topological_sort.cpp) | 拓扑排序 |
| [tarjan_scc.cpp](./graph/tarjan_scc.cpp) | Tarjan 强连通分量 |
| [union_find.cpp](./graph/union_find.cpp) | 并查集 |

### [tree](./tree/) · 树

| 文件 | 算法 |
|------|------|
| [bst.cpp](./tree/bst.cpp) | 二叉搜索树 |
| [avl_tree.cpp](./tree/avl_tree.cpp) | AVL 平衡树 |
| [segment_tree.cpp](./tree/segment_tree.cpp) | 线段树 |
| [fenwick_tree.cpp](./tree/fenwick_tree.cpp) | 树状数组（Fenwick） |
| [trie.cpp](./tree/trie.cpp) | 前缀树（Trie） |
| [red_black_tree.cpp](./tree/red_black_tree.cpp) | 红黑树 |

### [string](./string/) · 字符串

| 文件 | 算法 |
|------|------|
| [kmp.cpp](./string/kmp.cpp) | KMP 字符串匹配 |
| [rabin_karp.cpp](./string/rabin_karp.cpp) | Rabin-Karp 字符串匹配 |
| [manacher.cpp](./string/manacher.cpp) | Manacher 最长回文子串 |
| [suffix_array.cpp](./string/suffix_array.cpp) | 后缀数组 |
| [z_algorithm.cpp](./string/z_algorithm.cpp) | Z 算法 |
| [trie_string.cpp](./string/trie_string.cpp) | 字典树（字符串版） |

### [math](./math/) · 数学

| 文件 | 算法 |
|------|------|
| [prime_sieve.cpp](./math/prime_sieve.cpp) | 素数筛（埃氏筛/欧拉筛） |
| [gcd_lcm.cpp](./math/gcd_lcm.cpp) | 最大公约数 / 最小公倍数 |
| [modular_exp.cpp](./math/modular_exp.cpp) | 快速幂（模运算） |
| [fft.cpp](./math/fft.cpp) | 快速傅里叶变换 |
| [combination.cpp](./math/combination.cpp) | 组合数计算 |
| [is_prime.cpp](./math/is_prime.cpp) | 素数判定 |

### [bit-manipulation](./bit-manipulation/) · 位运算

| 文件 | 算法 |
|------|------|
| [basic_ops.cpp](./bit-manipulation/basic_ops.cpp) | 基础位操作 |
| [power_of_two.cpp](./bit-manipulation/power_of_two.cpp) | 2 的幂判定 |
| [single_number.cpp](./bit-manipulation/single_number.cpp) | 只出现一次的数字 |
| [bitmask_dp.cpp](./bit-manipulation/bitmask_dp.cpp) | 状态压缩 DP |

### [hashing](./hashing/) · 哈希

| 文件 | 算法 |
|------|------|
| [hash_table.cpp](./hashing/hash_table.cpp) | 哈希表实现 |
| [rolling_hash.cpp](./hashing/rolling_hash.cpp) | 滚动哈希 |
| [bloom_filter.cpp](./hashing/bloom_filter.cpp) | 布隆过滤器 |
| [consistent_hash.cpp](./hashing/consistent_hash.cpp) | 一致性哈希 |

### [heap](./heap/) · 堆

| 文件 | 算法 |
|------|------|
| [min_heap.cpp](./heap/min_heap.cpp) | 最小堆 |
| [max_heap.cpp](./heap/max_heap.cpp) | 最大堆 |
| [priority_queue.cpp](./heap/priority_queue.cpp) | 优先队列 |
| [median_finder.cpp](./heap/median_finder.cpp) | 数据流中位数 |

### [misc](./misc/) · 其他

| 文件 | 算法 |
|------|------|
| [union_find.cpp](./misc/union_find.cpp) | 并查集（DSU） |
| [sliding_window.cpp](./misc/sliding_window.cpp) | 滑动窗口 |
| [monotonic_stack.cpp](./misc/monotonic_stack.cpp) | 单调栈 |
| [two_pointers.cpp](./misc/two_pointers.cpp) | 双指针 |
| [lru_cache.cpp](./misc/lru_cache.cpp) | LRU 缓存 |

---

## 📝 代码规范 / Code Style

每个算法文件建议遵循以下模板：

```cpp
// file: sorting/quick_sort.cpp

#include <vector>
using namespace std;

/*
 * 快速排序 / Quick Sort
 *
 * 时间复杂度: O(n log n) 平均, O(n²) 最坏
 * 空间复杂度: O(log n)
 * 稳定性: 不稳定
 */
void quick_sort(vector<int>& arr, int left, int right) {
    // TODO: 实现快速排序
}
```

---

## ✅ 进度追踪 / Progress

- [ ] sorting · 排序
- [ ] searching · 搜索
- [ ] dynamic-programming · 动态规划
- [ ] greedy · 贪心
- [ ] divide-and-conquer · 分治
- [ ] backtracking · 回溯
- [ ] graph · 图论
- [ ] tree · 树
- [ ] string · 字符串
- [ ] math · 数学
- [ ] bit-manipulation · 位运算
- [ ] hashing · 哈希
- [ ] heap · 堆
- [ ] misc · 其他

---

## 🤝 贡献

欢迎提交 PR 改进算法实现、补充其他语言版本或新增算法分类。
