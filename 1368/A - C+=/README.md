<h2><a href="https://codeforces.com/contest/1368/problem/A" target="_blank" rel="noopener noreferrer">1368A — C+=</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1368A](https://codeforces.com/contest/1368/problem/A) |

## Topics
`brute force` `greedy` `implementation` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. C+=</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>2 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>512 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Leo has developed a new programming language C+=. In C+=, integer variables can only be changed with a "<span class="tex-font-style-tt">+=</span>" operation that adds the right-hand side value to the left-hand side variable. For example, performing "<span class="tex-font-style-tt">a += b</span>" when <span class="tex-font-style-tt">a = </span>$$$2$$$, <span class="tex-font-style-tt">b = </span>$$$3$$$ changes the value of <span class="tex-font-style-tt">a</span> to $$$5$$$ (the value of <span class="tex-font-style-tt">b</span> does not change).</p><p>In a prototype program Leo has two integer variables <span class="tex-font-style-tt">a</span> and <span class="tex-font-style-tt">b</span>, initialized with some positive values. He can perform any number of operations "<span class="tex-font-style-tt">a += b</span>" or "<span class="tex-font-style-tt">b += a</span>". Leo wants to test handling large integers, so he wants to make the value of either <span class="tex-font-style-tt">a</span> or <span class="tex-font-style-tt">b</span> <span class="tex-font-style-bf">strictly greater</span> than a given value $$$n$$$. What is the smallest number of operations he has to perform?</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line contains a single integer $$$T$$$ ($$$1 \leq T \leq 100$$$) — the number of test cases.</p><p>Each of the following $$$T$$$ lines describes a single test case, and contains three integers $$$a, b, n$$$ ($$$1 \leq a, b \leq n \leq 10^9$$$) — initial values of <span class="tex-font-style-tt">a</span> and <span class="tex-font-style-tt">b</span>, and the value one of the variables has to exceed, respectively.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case print a single integer — the smallest number of operations needed. Separate answers with line breaks.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id00541394096374186" id="id0004527212041569384" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id00541394096374186">2
1 2 3
5 4 100
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id007189439402362579" id="id00725852251090377" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id007189439402362579">2
7
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first case we cannot make a variable exceed $$$3$$$ in one operation. One way of achieving this in two operations is to perform "<span class="tex-font-style-tt">b += a</span>" twice.</p></div>