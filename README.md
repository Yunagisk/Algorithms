# Algorithms · 算法代码库

个人算法代码库，按算法类型分类整理。每个目录下包含经典算法的实现，以 Python 为主，后续逐步补充 C++ / Java 版本。

> A personal algorithm code library organized by algorithm type, primarily in Python.

## 📂 目录结构 / Directory Structure

### [sorting](./sorting/) · 排序

| 文件 | 算法 |
|------|------|
| [bubble_sort.py](./sorting/bubble_sort.py) | 冒泡排序 |
| [selection_sort.py](./sorting/selection_sort.py) | 选择排序 |
| [insertion_sort.py](./sorting/insertion_sort.py) | 插入排序 |
| [shell_sort.py](./sorting/shell_sort.py) | 希尔排序 |
| [merge_sort.py](./sorting/merge_sort.py) | 归并排序 |
| [quick_sort.py](./sorting/quick_sort.py) | 快速排序 |
| [heap_sort.py](./sorting/heap_sort.py) | 堆排序 |
| [counting_sort.py](./sorting/counting_sort.py) | 计数排序 |
| [radix_sort.py](./sorting/radix_sort.py) | 基数排序 |

### [searching](./searching/) · 搜索

| 文件 | 算法 |
|------|------|
| [binary_search.py](./searching/binary_search.py) | 二分查找 |
| [bfs.py](./searching/bfs.py) | 广度优先搜索 |
| [dfs.py](./searching/dfs.py) | 深度优先搜索 |
| [interpolation_search.py](./searching/interpolation_search.py) | 插值查找 |

### [dynamic-programming](./dynamic-programming/) · 动态规划

| 文件 | 算法 |
|------|------|
| [knapsack_01.py](./dynamic-programming/knapsack_01.py) | 0/1 背包 |
| [lcs.py](./dynamic-programming/lcs.py) | 最长公共子序列 |
| [lis.py](./dynamic-programming/lis.py) | 最长递增子序列 |
| [edit_distance.py](./dynamic-programming/edit_distance.py) | 编辑距离 |
| [matrix_chain.py](./dynamic-programming/matrix_chain.py) | 矩阵链乘法 |
| [coin_change.py](./dynamic-programming/coin_change.py) | 零钱兑换 |

### [greedy](./greedy/) · 贪心

| 文件 | 算法 |
|------|------|
| [activity_selection.py](./greedy/activity_selection.py) | 活动选择 |
| [huffman_coding.py](./greedy/huffman_coding.py) | 哈夫曼编码 |
| [kruskal.py](./greedy/kruskal.py) | Kruskal 最小生成树 |
| [prim.py](./greedy/prim.py) | Prim 最小生成树 |
| [fractional_knapsack.py](./greedy/fractional_knapsack.py) | 分数背包 |

### [divide-and-conquer](./divide-and-conquer/) · 分治

| 文件 | 算法 |
|------|------|
| [merge_sort.py](./divide-and-conquer/merge_sort.py) | 归并排序（分治版） |
| [quick_select.py](./divide-and-conquer/quick_select.py) | 快速选择 |
| [closest_pair.py](./divide-and-conquer/closest_pair.py) | 最近点对 |
| [majority_element.py](./divide-and-conquer/majority_element.py) | 多数元素 |

### [backtracking](./backtracking/) · 回溯

| 文件 | 算法 |
|------|------|
| [n_queens.py](./backtracking/n_queens.py) | N 皇后 |
| [sudoku_solver.py](./backtracking/sudoku_solver.py) | 数独求解 |
| [permutations.py](./backtracking/permutations.py) | 全排列 |
| [subsets.py](./backtracking/subsets.py) | 子集 |
| [combination_sum.py](./backtracking/combination_sum.py) | 组合总和 |

### [graph](./graph/) · 图论

| 文件 | 算法 |
|------|------|
| [dijkstra.py](./graph/dijkstra.py) | Dijkstra 最短路径 |
| [floyd_warshall.py](./graph/floyd_warshall.py) | Floyd-Warshall 多源最短路径 |
| [bellman_ford.py](./graph/bellman_ford.py) | Bellman-Ford 负权最短路径 |
| [topological_sort.py](./graph/topological_sort.py) | 拓扑排序 |
| [tarjan_scc.py](./graph/tarjan_scc.py) | Tarjan 强连通分量 |
| [union_find.py](./graph/union_find.py) | 并查集 |

### [tree](./tree/) · 树

| 文件 | 算法 |
|------|------|
| [bst.py](./tree/bst.py) | 二叉搜索树 |
| [avl_tree.py](./tree/avl_tree.py) | AVL 平衡树 |
| [segment_tree.py](./tree/segment_tree.py) | 线段树 |
| [fenwick_tree.py](./tree/fenwick_tree.py) | 树状数组（Fenwick） |
| [trie.py](./tree/trie.py) | 前缀树（Trie） |
| [red_black_tree.py](./tree/red_black_tree.py) | 红黑树 |

### [string](./string/) · 字符串

| 文件 | 算法 |
|------|------|
| [kmp.py](./string/kmp.py) | KMP 字符串匹配 |
| [rabin_karp.py](./string/rabin_karp.py) | Rabin-Karp 字符串匹配 |
| [manacher.py](./string/manacher.py) | Manacher 最长回文子串 |
| [suffix_array.py](./string/suffix_array.py) | 后缀数组 |
| [z_algorithm.py](./string/z_algorithm.py) | Z 算法 |
| [trie_string.py](./string/trie_string.py) | 字典树（字符串版） |

### [math](./math/) · 数学

| 文件 | 算法 |
|------|------|
| [prime_sieve.py](./math/prime_sieve.py) | 素数筛（埃氏筛/欧拉筛） |
| [gcd_lcm.py](./math/gcd_lcm.py) | 最大公约数 / 最小公倍数 |
| [modular_exp.py](./math/modular_exp.py) | 快速幂（模运算） |
| [fft.py](./math/fft.py) | 快速傅里叶变换 |
| [combination.py](./math/combination.py) | 组合数计算 |
| [is_prime.py](./math/is_prime.py) | 素数判定 |

### [bit-manipulation](./bit-manipulation/) · 位运算

| 文件 | 算法 |
|------|------|
| [basic_ops.py](./bit-manipulation/basic_ops.py) | 基础位操作 |
| [power_of_two.py](./bit-manipulation/power_of_two.py) | 2 的幂判定 |
| [single_number.py](./bit-manipulation/single_number.py) | 只出现一次的数字 |
| [bitmask_dp.py](./bit-manipulation/bitmask_dp.py) | 状态压缩 DP |

### [hashing](./hashing/) · 哈希

| 文件 | 算法 |
|------|------|
| [hash_table.py](./hashing/hash_table.py) | 哈希表实现 |
| [rolling_hash.py](./hashing/rolling_hash.py) | 滚动哈希 |
| [bloom_filter.py](./hashing/bloom_filter.py) | 布隆过滤器 |
| [consistent_hash.py](./hashing/consistent_hash.py) | 一致性哈希 |

### [heap](./heap/) · 堆

| 文件 | 算法 |
|------|------|
| [min_heap.py](./heap/min_heap.py) | 最小堆 |
| [max_heap.py](./heap/max_heap.py) | 最大堆 |
| [priority_queue.py](./heap/priority_queue.py) | 优先队列 |
| [median_finder.py](./heap/median_finder.py) | 数据流中位数 |

### [misc](./misc/) · 其他

| 文件 | 算法 |
|------|------|
| [union_find.py](./misc/union_find.py) | 并查集（DSU） |
| [sliding_window.py](./misc/sliding_window.py) | 滑动窗口 |
| [monotonic_stack.py](./misc/monotonic_stack.py) | 单调栈 |
| [two_pointers.py](./misc/two_pointers.py) | 双指针 |
| [lru_cache.py](./misc/lru_cache.py) | LRU 缓存 |

---

## 📝 代码规范 / Code Style

每个算法文件建议遵循以下模板：

```python
# file: sorting/quick_sort.py

def quick_sort(arr: list) -> list:
    """
    快速排序 / Quick Sort

    时间复杂度: O(n log n) 平均, O(n²) 最坏
    空间复杂度: O(log n)
    稳定性: 不稳定

    Args:
        arr: 待排序列表

    Returns:
        排序后的列表
    """
    ...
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
