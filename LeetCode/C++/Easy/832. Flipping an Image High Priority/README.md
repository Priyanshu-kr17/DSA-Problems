# 📝 832. Flipping an Image🔥 High Priority (LeetCode)

🔗 [Problem Link](https://leetcode.com/problems/flipping-an-image/?envType=problem-list-v2&envId=njj52oyc)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
Array, Two Pointers, Bit Manipulation, Matrix, Simulation

### 🚀 Performance
- **Runtime:** N/A
- **Memory:** N/A

---

### 📜 Problem Description

![image](https://www.google.com/s2/favicons?domain=ibm.com&sz=32) IBM ![image](https://www.google.com/s2/favicons?domain=google.com&sz=32) Google ![image](https://www.google.com/s2/favicons?domain=bloomberg.com&sz=32) Bloomberg ![image](https://www.google.com/s2/favicons?domain=meta.com&sz=32) Meta ![image](https://www.google.com/s2/favicons?domain=amazon.com&sz=32) Amazon

Given an  `n x n`  binary matrix  `image` , flip the image  **horizontally** , then invert it, and return  *the resulting image* .

To flip an image horizontally means that each row of the image is reversed.

	
- For example, flipping  `[1,1,0]`  horizontally results in  `[0,1,1]` .

To invert an image means that each  `0`  is replaced by  `1` , and each  `1`  is replaced by  `0` .

	
- For example, inverting  `[0,1,1]`  results in  `[1,0,0]` .

OriginalC++ **Example 1:**

```
Input: image = [[1,1,0],[1,0,1],[0,0,0]]
Output: [[1,0,0],[0,1,0],[1,1,1]]
Explanation: First reverse each row: [[0,1,1],[1,0,1],[0,0,0]].
Then, invert the image: [[1,0,0],[0,1,0],[1,1,1]]

```

**Example 2:**

```
Input: image = [[1,1,0,0],[1,0,0,1],[0,1,1,1],[1,0,1,0]]
Output: [[1,1,0,0],[0,1,1,0],[0,0,0,1],[1,0,1,0]]
Explanation: First reverse each row: [[0,0,1,1],[1,0,0,1],[1,1,1,0],[0,1,0,1]].
Then invert the image: [[1,1,0,0],[0,1,1,0],[0,0,0,1],[1,0,1,0]]

```

**Constraints:**

	
- `n == image.length`
	
- `n == image[i].length`
	
- `1 <= n <= 20`
	
- `images[i][j]`  is either  `0`  or  `1` .