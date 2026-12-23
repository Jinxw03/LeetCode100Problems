<div align="center">

# 🧩 LeetCode Hot 100 · C++

记录我的刷题过程，保留初稿，也保留改进后的解法。

![Progress](https://img.shields.io/badge/Hot_100-5%2F100-16836B?style=flat-square)
![Language](https://img.shields.io/badge/C%2B%2B-17-2463A6?style=flat-square)
![Solutions](https://img.shields.io/badge/Solutions-6-7851A9?style=flat-square)

[力扣热题 100](https://leetcode.cn/studyplan/top-100-liked/) · [题解目录](#solutions) · [复盘](#notes)

</div>

<a id="solutions"></a>

## 📚 题解目录

按[力扣 Hot 100](https://leetcode.cn/studyplan/top-100-liked/) 的顺序排列。点击题名打开原题，点击解法查看源码。

### 哈希

| 顺序 | 题号 | 题目 | English title | 解法与源码 |
| ---: | ---: | :--- | :--- | :--- |
| 01 | 1 | [两数之和](https://leetcode.cn/problems/two-sum/) | Two Sum | 待收录 |
| 02 | 49 | [字母异位词分组](https://leetcode.cn/problems/group-anagrams/) | Group Anagrams | [字符计数](solutions/0049-group-anagrams-frequency.cpp) · [排序 + 哈希表](solutions/0049-group-anagrams-sorted-key.cpp) |
| 03 | 128 | [最长连续序列](https://leetcode.cn/problems/longest-consecutive-sequence/) | Longest Consecutive Sequence | [哈希集合](solutions/0128-longest-consecutive-sequence.cpp) |

### 双指针

| 顺序 | 题号 | 题目 | English title | 解法与源码 |
| ---: | ---: | :--- | :--- | :--- |
| 04 | 283 | [移动零](https://leetcode.cn/problems/move-zeroes/) | Move Zeroes | [同向双指针](solutions/0283-move-zeroes.cpp) |
| 05 | 11 | [盛最多水的容器](https://leetcode.cn/problems/container-with-most-water/) | Container With Most Water | [相向双指针](solutions/0011-container-with-most-water.cpp) |
| 06 | 15 | [三数之和](https://leetcode.cn/problems/3sum/) | 3Sum | 待收录 |
| 07 | 42 | [接雨水](https://leetcode.cn/problems/trapping-rain-water/) | Trapping Rain Water | 待收录 |

### 滑动窗口

| 顺序 | 题号 | 题目 | English title | 解法与源码 |
| ---: | ---: | :--- | :--- | :--- |
| 08 | 3 | [无重复字符的最长子串](https://leetcode.cn/problems/longest-substring-without-repeating-characters/) | Longest Substring Without Repeating Characters | [滑动窗口](solutions/0003-longest-substring-without-repeating-characters.cpp) |
| 09 | 438 | [找到字符串中所有字母异位词](https://leetcode.cn/problems/find-all-anagrams-in-a-string/) | Find All Anagrams in a String | 待收录 |

<a id="notes"></a>

## 💡 复盘

### 49 · 怎样判断两个单词属于同一组？

第一版统计每个字符的出现次数，再逐组查找相同的计数表。第二版把单词排序，用排序结果作哈希表的键，直接找到对应的组。

```text
eat ─┐
tea ─┼─→ aet ─→ [eat, tea, ate]
ate ─┘
bat ───→ abt ─→ [bat]
```

排序只处理单词的副本，放进答案的仍是原来的单词。

### 128 · 为什么只从连续序列的起点开始数？

如果集合里有 `x - 1`，从 `x` 开始数就会重复工作。比如遇到 `1, 2, 3, 4`，只从 `1` 出发就能得到完整长度。

### 283 和 11 · 两种双指针

- **移动零** · 两个下标都向右走。前一个找需要填补的零，后一个找可以移过来的非零元素，保持非零元素的相对顺序。
- **盛最多水的容器** · 两个下标从两端向中间走。保留短板、移动长板只会缩小宽度，水位也无法升高，所以每轮移走较短的一侧。

---

每份源码都保留力扣的 `class Solution` 接口，可单独粘贴到对应题目的 C++ 编辑器中运行。文件名采用 `题号-英文题名.cpp`，同一题有多种解法时加上方法名。
