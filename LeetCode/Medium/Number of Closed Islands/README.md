# Number of Closed Islands

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 25, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/number-of-closed-islands/) |
| **Runtime** | 2 ms |
| **Memory** | 13.8 MB |

## Approach

dfs for each non-boundary, non-visited, 0's. if any one of the four neighbour return false. it means it is not a closed island

## Problem Description

<p>Given a 2D&nbsp;<code>grid</code> consists of <code>0s</code> (land)&nbsp;and <code>1s</code> (water).&nbsp; An <em>island</em> is a maximal 4-directionally connected group of <code><font face="monospace">0</font>s</code> and a <em>closed island</em>&nbsp;is an island <strong>totally</strong>&nbsp;(all left, top, right, bottom) surrounded by <code>1s.</code></p>

<p>Return the number of <em>closed islands</em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><img alt="" src="https://assets.leetcode.com/uploads/2026/10/27/sample_3_1610.png" style="width: 250px; height: 157px;"></p>

<p><strong>Input:</strong> <span class="example-io">grid = [[1,1,1,1,1,1,1,0],[1,0,0,0,0,1,1,0],[1,0,1,0,1,1,1,0],[1,0,0,0,0,1,0,1],[1,1,1,1,1,1,1,0]]</span></p>

<p><strong>Output:</strong> <span class="example-io">2</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>The grid contains four islands of 0s.</li>
	<li>The island spanning rows 1 to 3 and columns 1 to 4 is surrounded entirely by 1s. It also encloses the water cell at row 2, column 2. It is therefore closed.</li>
	<li>The single 0 at row 3, column 6 has 1s on all four sides, so it is also closed.</li>
	<li>The two remaining islands both lie in column 7, which is on the border of the grid, so neither of them is closed.</li>
	<li>Two islands are closed, shown in gray, so the answer is 2.</li>
</ul>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><img alt="" src="https://assets.leetcode.com/uploads/2026/10/27/sample_4_1610.png" style="width: 200px; height: 123px;"></p>

<p><strong>Input:</strong> <span class="example-io">grid = [[0,0,1,0,0],[0,1,0,1,0],[0,1,1,1,0]]</span></p>

<p><strong>Output:</strong> <span class="example-io">1</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>The grid contains three islands of 0s.</li>
	<li>The single 0 at row 1, column 2 has 1s above it, below it, to its left and to its right, so it is closed. It is shown in gray.</li>
	<li>The island formed by rows 0 to 2 of column 0 together with row 0, column 1 lies on the border, so it is not closed.</li>
	<li>The island formed by rows 0 to 2 of column 4 together with row 0, column 3 also lies on the border, so it is not closed.</li>
	<li>One island is closed, so the answer is 1.</li>
</ul>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">grid = [[1,1,1,1,1,1,1],[1,0,0,0,0,0,1],[1,0,1,1,1,0,1],[1,0,1,0,1,0,1],[1,0,1,1,1,0,1],[1,0,0,0,0,0,1],[1,1,1,1,1,1,1]]</span></p>

<p><strong>Output:</strong> <span class="example-io">2</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>The grid contains two islands of 0s, one nested inside the other.</li>
	<li>The outer island is the ring of 0s occupying rows 1 to 5 and columns 1 to 5. It is enclosed by the outer border of 1s, so it is closed.</li>
	<li>The inner island is the single 0 at row 3, column 3. It is enclosed by the inner ring of 1s, so it is also closed.</li>
	<li>Both islands are closed, so the answer is 2.</li>
</ul>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= grid.length, grid[0].length &lt;= 100</code></li>
	<li><code>0 &lt;= grid[i][j] &lt;=1</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: ✅[Python3//C++//Java]✅ Easy and understand DFS solution(Beats 100%)
**Author**: [@abdullayev_akbar](https://leetcode.com/abdullayev_akbar/)
**Upvotes**: 151 👍
**Link**: [View Original Post](https://leetcode.com/problems/number-of-closed-islands/solutions/3384821/)

---

![image.png](https://assets.leetcode.com/users/images/93228c54-c5cd-44bd-8330-bc5a11446c0c_1680747123.9804895.png)

The DFS function takes a position (i, j) and recursively checks its neighboring cells. If the cell is out of bounds or has a value of 1, it returns True. Otherwise, it marks the cell as visited and continues to recursively check its neighbors. If any of the neighboring cells are not closed islands (i.e., not completely surrounded by 1s), it returns False. If all neighbors are closed islands, it returns True.

The main function iterates through each cell in the grid and checks if it is a 0 and a closed island. If it is, it increments the count.
# Please Upvote \uD83D\uDE07
# Python3
<iframe src="https://leetcode.com/playground/LyFhxP5m/shared" frameBorder="0" width="1000" height="600"></iframe>

![image.png](https://assets.leetcode.com/users/images/03354f6c-17b0-4db7-82a2-f82adb22e037_1680666832.3429396.png)

</details>
