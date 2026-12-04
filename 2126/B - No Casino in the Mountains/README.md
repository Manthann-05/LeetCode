<h2><a href="https://codeforces.com/contest/2126/problem/B" target="_blank" rel="noopener noreferrer">2126B — No Casino in the Mountains</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2126B](https://codeforces.com/contest/2126/problem/B) |

## Topics
`dp` `greedy`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. No Casino in the Mountains</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>You are given an array $$$a$$$ of $$$n$$$ numbers and a number $$$k$$$. The value $$$a_i$$$ describes the weather on the $$$i$$$-th day: if it rains on the $$$i$$$-th day, then $$$a_i = 1$$$; otherwise, if the weather is good on the $$$i$$$-th day, then $$$a_i = 0$$$.</p><p>Jean wants to visit as many peaks as possible. One hike to a peak takes exactly $$$k$$$ days, and during each of these days, the weather must be good ($$$a_i = 0$$$). That is, formally, he can start a hike on day $$$i$$$ only if all $$$a_j = 0$$$ for all $$$j$$$ $$$(i \leq j \leq i + k - 1)$$$.</p><p>After each hike, before starting the next one, Jean must take a break of at least one day, meaning that on the day following a hike, he cannot go on another hike.</p><p>Find the maximum number of peaks that Jean can visit.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test consists of several test cases. The first line contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases. The description of the test cases follows. </p><p>The first line of each test case contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le n \le 10^5$$$, $$$1 \le k \le n$$$). </p><p>The second line contains $$$n$$$ numbers $$$a_i$$$ ($$$a_i \in \{0, 1\}$$$), where $$$a_i$$$ denotes the weather on the $$$i$$$-th day.</p><p>It is guaranteed that the total value of $$$n$$$ across all test cases does not exceed $$$10^5$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output a single integer: the maximum number of hikes that Jean can make.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id009360067789985508" id="id0029772770975946505" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="5
5 1
0 1 0 0 0
7 3
0 0 0 0 0 0 0
3 1
1 1 1
4 2
0 1 0 1
6 2
0 0 1 0 0 0
" id="id009360067789985508"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">5 1</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">0 1 0 0 0</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">7 3</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">0 0 0 0 0 0 0</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">3 1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1 1 1</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4 2</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">0 1 0 1</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">6 2</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">0 0 1 0 0 0</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id003121447993997407" id="id009666240972860883" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id003121447993997407">3
2
0
0
2</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p><span class="tex-font-style-bf">In the first sample</span>: </p><ul> <li> Day $$$1$$$ — good weather, Jean goes on a hike. ($$$a_1 = 0$$$) </li><li> Day $$$2$$$ — mandatory break. </li><li> Day $$$3$$$ — again good weather, Jean goes on the second hike. ($$$a_3 = 0$$$) </li><li> Day $$$4$$$ — break. </li><li> Day $$$5$$$ — good weather, third hike. ($$$a_5 = 0$$$) </li></ul> Thus, Jean can make <span class="tex-font-style-bf">3 hikes</span>, alternating each with a mandatory day of rest. <p><span class="tex-font-style-bf">In the second sample</span>: </p><ul> <li> From day $$$1$$$ to day $$$3$$$ — three days of good weather, Jean goes on a hike. ($$$a_1 = a_2 = a_3 = 0$$$) </li><li> Day $$$4$$$ — mandatory break. </li><li> From day $$$5$$$ to day $$$7$$$ — again three days of good weather, Jean goes on the second hike. ($$$a_5 = a_6 = a_7 = 0$$$) </li></ul> In total, Jean makes <span class="tex-font-style-bf">2 hikes</span>. <p> <span class="tex-font-style-bf">In the third sample</span>: </p><ul> <li> There are no days with good weather ($$$a_i = 1$$$ for all $$$i$$$) </li></ul> Jean cannot make any hikes. <span class="tex-font-style-bf">Answer: 0</span></div>