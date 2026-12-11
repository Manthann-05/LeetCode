<h2><a href="https://codeforces.com/contest/2295/problem/A" target="_blank" rel="noopener noreferrer">2295A — Keys and Lockers</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2295A](https://codeforces.com/contest/2295/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Keys and Lockers</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Dima came to a gym, where he is offered to choose one of the $$$n$$$ keys to available lockers. The key with the number $$$i$$$ written on it opens the locker with number $$$a_i$$$. <span class="tex-font-style-bf">Each key opens exactly one locker, and each locker has exactly one key.</span></p><p>The lockers are arranged in blocks of three: <span class="tex-font-style-bf">white, blue, white</span>. For example, consider the first $$$6$$$ lockers: locker $$$1$$$ is white, locker $$$2$$$ is blue, locker $$$3$$$ is white, locker $$$4$$$ is <span class="tex-font-style-bf">white again</span>, locker $$$5$$$ is blue, and locker $$$6$$$ is white. Help Dima choose the key that opens the <span class="tex-font-style-bf">white locker with the smallest number</span>.</p><p>If none of the offered keys opens a white locker, output $$$-1$$$.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains a single integer $$$t$$$ $$$(1 \le t \le 10^4)$$$ — the number of test cases. The description of the test cases follows.</p><p>The first line of each test case contains an integer $$$n$$$ ($$$1 \le n \le 5$$$) — the number of offered keys .</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2 \ldots, a_n$$$ ($$$1 \le a_i \le 15$$$) — the numbers of the lockers opened by the corresponding keys .</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>Output the minimum number of a white locker that can be opened by one of the offered keys. If there is no key to a white locker, output $$$-1$$$.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id006416374865000247" id="id009383958450924624" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="4
5
5 3 4 1 2
1
1
3
2 5 8
3
9 10 15
" id="id006416374865000247"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">5 3 4 1 2</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">2 5 8</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">9 10 15</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id009462350240668488" id="id00989529399512545" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="1
1
-1
9
" id="id009462350240668488"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">-1</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">9</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, Dima has keys to lockers numbered $$$5$$$, $$$3$$$, $$$4$$$, $$$1$$$, and $$$2$$$. Among these lockers, numbers $$$1$$$, $$$3$$$, and $$$4$$$ are white. The smallest of these numbers is $$$1$$$, so it is the answer for the first case.</p><p>In the third test case, all lockers with available keys are blue. Therefore, there is no suitable key, and the answer is $$$-1$$$.</p></div>