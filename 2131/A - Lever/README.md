<h2><a href="https://codeforces.com/contest/2131/problem/A" target="_blank" rel="noopener noreferrer">2131A — Lever</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2131A](https://codeforces.com/contest/2131/problem/A) |

## Topics
`math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Lever</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>2 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>In Divergent Universe, The Lever iterates itself given two arrays $$$a$$$ and $$$b$$$ of length $$$n$$$. In each iteration, The Lever will do the following:</p><ol> <li> Choose a random index $$$i$$$ such that $$$a_i  \gt  b_i$$$. Then, decrease $$$a_i$$$ by $$$1$$$. If there does not exist such $$$i$$$, ignore this step. </li><li> Choose a random index $$$i$$$ such that $$$a_i  \lt  b_i$$$. Then, increase $$$a_i$$$ by $$$1$$$. If there does not exist such $$$i$$$, ignore this step. </li></ol><p>After each iteration, the Lever will check if step $$$1$$$ is ignored, and if so, it will end its iteration.</p><p>You're given the two arrays. Find the number of iterations that the Lever does. It can be shown this number is fixed over all possibilities of random indices that The Lever can choose for each step.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows. </p><p>The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 10$$$).</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \le a_i \le 10$$$).</p><p>The third line of each test case contains $$$n$$$ integers $$$b_1, b_2, \dots, b_n$$$ ($$$1 \le b_i \le 10$$$).</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output one integer — the number of iterations that the Lever does.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0028959855880791197" id="id006383126419734124" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="4
2
7 3
5 6
3
3 1 4
3 1 4
1
10
1
6
1 1 4 5 1 4
1 9 1 9 8 1
" id="id0028959855880791197"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">7 3</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">5 6</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3 1 4</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3 1 4</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">10</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">6</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">1 1 4 5 1 4</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">1 9 1 9 8 1</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id005344024349626931" id="id004778612864026288" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id005344024349626931">3
1
10
7
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first sample case:</p><p>In the first iteration, the Lever decreases $$$a_1$$$ by $$$1$$$ and increases $$$a_2$$$ by $$$1$$$, and $$$a$$$ becomes $$$[6,4]$$$.</p><p>In the second iteration, the Lever decreases $$$a_1$$$ by $$$1$$$ and increases $$$a_2$$$ by $$$1$$$, and $$$a$$$ becomes $$$[5,5]$$$.</p><p>In the third iteration, the Lever increases $$$a_2$$$ by $$$1$$$, and $$$a$$$ becomes $$$[5,6]$$$. Since it fails to decrease an element, its iteration ends. Therefore, the answer is $$$3$$$.</p><p>In the second sample case, the Lever does nothing in its first iteration, and thus it does only one iteration.</p></div>