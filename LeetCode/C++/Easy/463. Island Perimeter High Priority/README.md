# 📝 463. Island Perimeter🔥 High Priority (LeetCode)

🔗 [Problem Link](https://leetcode.com/problems/island-perimeter/?envType=problem-list-v2&envId=njj52oyc)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
Array, Depth-First Search, Breadth-First Search, Matrix

### 🚀 Performance
- **Runtime:** N/A
- **Memory:** N/A

---

### 📜 Problem Description

![image](https://www.google.com/s2/favicons?domain=zoho.com&sz=32) Zoho ![image](https://www.google.com/s2/favicons?domain=joshtechnology.com&sz=32) josh technology ![image](https://www.google.com/s2/favicons?domain=oracle.com&sz=32) Oracle ![image](https://www.google.com/s2/favicons?domain=apple.com&sz=32) Apple ![image](https://www.google.com/s2/favicons?domain=google.com&sz=32) Google

You are given  `row x col`   `grid`  representing a map where  `grid[i][j] = 1`  represents land and  `grid[i][j] = 0`  represents water.

Grid cells are connected  **horizontally/vertically**  (not diagonally). The  `grid`  is completely surrounded by water, and there is exactly one island (i.e., one or more connected land cells).

The island doesn't have "lakes", meaning the water inside isn't connected to the water around the island. One cell is a square with side length 1. The grid is rectangular, width and height don't exceed 100. Determine the perimeter of the island.

OriginalC++ **Example 1:**

 ![image](https://assets.leetcode.com/uploads/2018/10/12/island.png) 

```
Input: grid = [[0,1,0,0],[1,1,1,0],[0,1,0,0],[1,1,0,0]]
Output: 16
Explanation: The perimeter is the 16 yellow stripes in the image above.

```

**Example 2:**

```
Input: grid = [[1]]
Output: 4

```

**Example 3:**

```
Input: grid = [[1,0]]
Output: 4

```

**Constraints:**

	
- `row == grid.length`
	
- `col == grid[i].length`
	
- `1 <= row, col <= 100`
	
- `grid[i][j]`  is  `0`  or  `1` .
	
- There is exactly one island in  `grid` .