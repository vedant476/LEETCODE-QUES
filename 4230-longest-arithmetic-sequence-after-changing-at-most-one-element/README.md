# 4230. Longest Arithmetic Sequence After Changing At Most One Element

| Property | Value |
|----------|-------|
| Difficulty | 🟡 Medium |
| Acceptance Rate | 21.5% |
| Language | C++ |
| Status | ✅ Accepted |
| Runtime | 45 ms |
| Memory | 244.1 MB |
| Submission ID | 2219397686 |
| Solved On | 18 Dec 2026 |

---

## 🔗 Problem

https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

---

<details>
<summary>Show problem statement</summary>

<p>You are given an integer array <code>nums</code>.</p>

<p>A <span data-keyword="subarray">subarray</span> is <strong>arithmetic</strong> if the difference between consecutive elements in the subarray is constant.</p>

<p>You can replace <strong>at most one</strong> element in <code>nums</code> with any <strong>integer</strong>. Then, you select an arithmetic subarray from <code>nums</code>.</p>

<p>Return an integer denoting the <strong>maximum</strong> length of the arithmetic subarray you can select.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [9,7,5,10,1]</span></p>

<p><strong>Output:</strong> <span class="example-io">5</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Replace <code>nums[3] = 10</code> with 3. The array becomes <code>[9, 7, 5, 3, 1]</code>.</li>
	<li>Select the subarray <code>[<u><strong>9, 7, 5, 3, 1</strong></u>]</code>, which is arithmetic because consecutive elements have a common difference of -2.</li>
</ul>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,2,6,7]</span></p>

<p><strong>Output:</strong> <span class="example-io">3</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Replace <code>nums[0] = 1</code> with -2. The array becomes <code>[-2, 2, 6, 7]</code>.</li>
	<li>Select the subarray <code>[<u><strong>-2, 2, 6</strong></u>, 7]</code>, which is arithmetic because consecutive elements have a common difference of 4.</li>
</ul>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>4 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>1 &lt;= nums[i] &lt;= 10<sup>5</sup></code></li>
</ul>


</details>

---

## 🏷 Tags

- Array
- Enumeration

---

<details>
<summary>💡 Hints (click to expand)</summary>

1. Precompute <code>L[i]</code> = length of longest arithmetic subarray ending at <code>i</code> using fixed differences.
2. Precompute <code>R[i]</code> = length of longest arithmetic subarray starting at <code>i</code>.
3. For each index <code>i</code> as the replaced element, check if neighbors allow a common difference <code>d = (nums[i+1] - nums[i-1]) / 2</code> and combine <code>L[i-1]</code> and <code>R[i+1]</code>.
4. Also consider extending only left or only right, and take the maximum over all positions.

</details>

---

## 📝 Notes

No notes provided.

---

## 📁 Files

| Language | Runtime | Memory | File |
|----------|---------|--------|------|
| C++ | 45 ms | 244.1 MB | [solution.cpp](./solution.cpp) |

---
Generated using [LeetVault](https://github.com/vedant476/LeetVault).
