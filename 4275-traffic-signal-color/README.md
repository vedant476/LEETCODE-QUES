# 4275. Traffic Signal Color

| Property | Value |
|----------|-------|
| Difficulty | 🟢 Easy |
| Acceptance Rate | 84.0% |
| Language | C++ |
| Status | ✅ Accepted |
| Runtime | 0 ms |
| Memory | 8 MB |
| Submission ID | 2225871256 |
| Solved On | 27 Dec 2026 |

---

## 🔗 Problem

https://leetcode.com/problems/traffic-signal-color/

---

<details>
<summary>Show problem statement</summary>

<p>You are given an integer <code>timer</code> representing the remaining time (in seconds) on a traffic signal.</p>

<p>The signal follows these rules:</p>

<ul>
	<li>If <code>timer == 0</code>, the signal is <code>&quot;Green&quot;</code></li>
	<li>If <code>timer == 30</code>, the signal is <code>&quot;Orange&quot;</code></li>
	<li>If <code>30 &lt; timer &lt;= 90</code>, the signal is <code>&quot;Red&quot;</code></li>
</ul>

<p>Return the current state of the signal. If none of the above conditions are met, return <code>&quot;Invalid&quot;</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">timer = 60</span></p>

<p><strong>Output:</strong> <span class="example-io">&quot;Red&quot;</span></p>

<p><strong>Explanation:</strong></p>

<p>Since <code>timer = 60</code>, and <code>30 &lt; timer &lt;= 90</code>, the answer is <code>&quot;Red&quot;</code>.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">timer = 5</span></p>

<p><strong>Output:</strong> <span class="example-io">&quot;Invalid&quot;</span></p>

<p><strong>Explanation:</strong></p>

<p>Since <code>timer = 5</code>, it does not satisfy any of the given conditions, the answer is <code>&quot;Invalid&quot;</code>.</p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>0 &lt;= timer &lt;= 1000</code></li>
</ul>


</details>

---

## 🏷 Tags

- Math
- String
- Simulation

---

<details>
<summary>💡 Hints (click to expand)</summary>

1. Simulate as described

</details>

---

## 📝 Notes

No notes provided.

---

## 📁 Files

| Language | Runtime | Memory | File |
|----------|---------|--------|------|
| C++ | 0 ms | 8 MB | [solution.cpp](./solution.cpp) |

---
Generated using [LeetVault](https://github.com/vedant476/LeetVault).
