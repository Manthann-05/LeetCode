<h2><a href="https://codeforces.com/contest/2300/problem/A" target="_blank" rel="noopener noreferrer">2300A — Blue Candies Only</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2300A](https://codeforces.com/contest/2300/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Blue Candies Only</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Mia only likes blue candies. Unfortunately, her candy machine seems to be malfunctioning.</p><p>There are $$$n$$$ candies arranged in a row, numbered from $$$1$$$ to $$$n$$$ from left to right. Each candy is either red or blue. Their initial colors are described by a string $$$s$$$ of length $$$n$$$:</p><ul> <li> If $$$s_i =$$$ <span class="tex-font-style-tt">R</span>, candy $$$i$$$ is red. </li><li> If $$$s_i =$$$ <span class="tex-font-style-tt">B</span>, candy $$$i$$$ is blue. </li></ul><p>In one operation, Mia chooses two candies that are currently adjacent and replaces them with one new candy:</p><ul> <li> If both chosen candies are blue, the new candy is red. </li><li> Otherwise, the new candy is blue. </li></ul><p>The chosen pair is merged into a single candy of the resulting color. The relative order of all other candies remains unchanged.</p><p>Mia may perform any number of operations, possibly zero, and may stop at any time. She wants all remaining candies to be blue.</p><p>Determine the maximum number of candies she can have left. It can be shown that this is always possible.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$2 \le n \le 100$$$) — the initial number of candies.</p><p>The second line of each test case contains a string $$$s$$$ of length $$$n$$$, consisting only of <span class="tex-font-style-tt">R</span> and <span class="tex-font-style-tt">B</span>, describing the initial colors.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print a single integer — the maximum possible number of remaining candies if all of them must be blue.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id008304526880248063" id="id005245451583568621" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="8
2
BB
2
RB
4
BBBB
2
RR
3
RRB
3
RBR
5
RRRRR
8
RRRBBRRB
" id="id008304526880248063"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">8</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">BB</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">RB</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">BBBB</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">RR</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">RRB</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">RBR</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">RRRRR</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">8</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">RRRBBRRB</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id006314327497864773" id="id003733376474333554" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="2
1
4
1
2
1
2
5
" id="id006314327497864773"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">5</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the second test case, Mia merges the red candy and the blue candy into one blue candy, so the answer is $$$1$$$.</p><p>In the third test case, all candies are already blue, so Mia can perform no operations and keep all $$$4$$$ candies.</p><p>In the fifth test case, Mia can merge the first two red candies to obtain <span class="tex-font-style-tt">BB</span>, leaving $$$2$$$ blue candies.</p><p>In the sixth test case, Mia can obtain a single blue candy after two operations. It can be shown that this is optimal.</p></div>