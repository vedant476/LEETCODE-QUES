# 4346. Subsequence After One Replacement

| Property | Value |
|----------|-------|
| Difficulty | 🟡 Medium |
| Acceptance Rate | 21.9% |
| Language | C++ |
| Status | ✅ Accepted |
| Runtime | 11 ms |
| Memory | 28.5 MB |
| Submission ID | 2214959380 |
| Solved On | 11 Dec 2026 |

---

## 🔗 Problem

https://leetcode.com/problems/subsequence-after-one-replacement/

---

<details>
<summary>Show problem statement</summary>

<p>You are given two strings <code>s</code> and <code>t</code> consisting of lowercase English letters.</p>

<p>You may choose <strong>at most</strong> one index in <code>s</code> and replace the character at that index with any lowercase English letter.</p>

<p>Return <code>true</code> if it is possible to make <code>s</code> a <span data-keyword="subsequence-string">subsequence</span> of <code>t</code>; otherwise, return <code>false</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">s = &quot;cat&quot;, t = &quot;chat&quot;</span></p>

<p><strong>Output:</strong> <span class="example-io">true</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Replace <code>s[1]</code> from <code>&#39;a&#39;</code> to <code>&#39;h&#39;</code>. The resulting string is <code>&quot;cht&quot;</code>.</li>
	<li><code>&quot;cht&quot;</code> is a subsequence of <code>&quot;chat&quot;</code> because we can match <code>&#39;c&#39;</code>, <code>&#39;h&#39;</code>, and <code>&#39;t&#39;</code> in order.</li>
</ul>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">s = &quot;plane&quot;, t = &quot;apple&quot;</span></p>

<p><strong>Output:</strong> <span class="example-io">false</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>The characters <code>&#39;p&#39;</code>, <code>&#39;l&#39;</code>, and <code>&#39;e&#39;</code> can be matched in <code>t</code>, but the remaining characters cannot be matched while preserving the required order.</li>
	<li>Even after replacing any one character in <code>s</code>, it is impossible to make <code>s</code> a subsequence of <code>t</code>.</li>
</ul>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= s.length, t.length &lt;= 10<sup>5</sup></code></li>
	<li><code>s</code> and <code>t</code> consist only of lowercase English letters.</li>
</ul>


</details>

---

## 🏷 Tags

- Two Pointers
- String

---

<details>
<summary>💡 Hints (click to expand)</summary>

1. <p>If <code>s.length &gt; t.length</code>, the answer is <code>false</code>.</p>
2. <p>First check whether <code>s</code> is already a subsequence of <code>t</code>.</p>
3. <p>For each index <code>i</code> in <code>s</code>, compute the earliest position in <code>t</code> after matching <code>s[0..i-1]</code>, and the latest position in <code>t</code> before matching <code>s[i+1..s.length - 1]</code>.</p>
4. <p>Try each index <code>i</code> of <code>s</code> as the character to replace. The characters before <code>i</code> and after <code>i</code> must still be matchable in order inside <code>t</code>, with at least one unused position between them for the replaced character.</p>

</details>

---

## 📝 Notes

No notes provided.

---

## 📁 Files

| Language | Runtime | Memory | File |
|----------|---------|--------|------|
| C++ | 11 ms | 28.5 MB | [solution.cpp](./solution.cpp) |

---
Generated using [LeetVault](https://github.com/vedant476/LeetVault).
