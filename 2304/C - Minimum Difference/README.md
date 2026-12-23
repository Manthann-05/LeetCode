<h2><a href="https://codeforces.com/contest/2304/problem/C" target="_blank" rel="noopener noreferrer">2304C — Minimum Difference</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2304C](https://codeforces.com/contest/2304/problem/C) |

## Topics
`constructive algorithms` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">C. Minimum Difference</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>You are given two integers $$$n$$$ and $$$s$$$.</p><p>Construct $$$n$$$ pairwise distinct positive integers whose sum is $$$s$$$, such that the difference between the maximum and the minimum is as small as possible, or determine that this is impossible.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 1000$$$). The description of the test cases follows.</p><p>The only line of each test case contains two integers $$$n$$$ and $$$s$$$ ($$$1\le n\le 100$$$, $$$1\le s\le 10^9$$$) — the number of integers to construct and their required sum.</p><p>There is no additional restriction on the sum of $$$n$$$ over all test cases.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print $$$-1$$$ if no such set of positive integers exists.</p><p>Otherwise, print $$$n$$$ pairwise distinct positive integers $$$a_1,a_2,\ldots,a_n$$$ whose sum is $$$s$$$ and for which the difference between the maximum and the minimum is as small as possible. The integers may be printed in any order.</p><p>If there are several optimal answers, you may print any of them.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id002522811134409182" id="id0010259159394005113" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="7
1 7
3 6
4 12
4 9
2 4
5 20
1 1
" id="id002522811134409182"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">1 7</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3 6</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4 12</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4 9</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">2 4</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">5 20</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">1 1</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id004897151722009787" id="id0005056414819686994" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id004897151722009787">7
1 2 3
4 1 5 2
-1
1 3
2 3 4 5 6
1
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, the only integer is $$$7$$$, so the difference is $$$0$$$.</p><p>In the second test case, there are three distinct integers, so the difference between the maximum and the minimum is at least $$$2$$$. The integers $$$1$$$, $$$2$$$, and $$$3$$$ reach this exact value.</p><p>In the third test case, the sum is $$$4+1+5+2=12$$$, and the difference between the maximum and the minimum is $$$5-1=4$$$.</p><p>In the fourth test case, even the four smallest distinct positive integers have sum $$$1+2+3+4=10$$$, which exceeds $$$9$$$, so the answer is $$$-1$$$.</p></div>