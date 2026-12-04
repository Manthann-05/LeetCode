<h2><a href="https://codeforces.com/contest/2132/problem/D" target="_blank" rel="noopener noreferrer">2132D — From 1 to Infinity</a></h2>

| | |
|---|---|
| **Difficulty** | 1600 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2132D](https://codeforces.com/contest/2132/problem/D) |

## Topics
`binary search` `dp` `implementation` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">D. From 1 to Infinity</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1.5 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Vadim wanted to understand the infinite sequence of digits that consists of the positive integers written consecutively from $$$1$$$ to infinity. That is, this sequence looks like $$$123456789101112131415 \ldots$$$</p><p>To avoid looking into infinity, Vadim cut this sequence at the $$$k$$$-th digit and discarded everything after it. Thus, exactly $$$k$$$ digits remained in the sequence. Help him find the sum of the digits in the remaining sequence.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test consists of several test cases. The first line contains a single integer $$$t$$$ $$$(1 \le t \le 2 \cdot 10^4)$$$ — the number of test cases. The following lines describe the test cases.</p><p>In a single line of each test case, there is an integer $$$k$$$ — the number of digits in the remaining sequence $$$(1 \le k \le 10^{15})$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each given $$$k$$$, output the sum of the digits in the sequence of length $$$k$$$.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0004416931023951154" id="id004342763730978221" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="6
5
10
13
29
1000000000
1000000000000000
" id="id0004416931023951154"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">6</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">10</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">13</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">29</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">1000000000</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">1000000000000000</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0047759204374594844" id="id0030188153255659345" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0047759204374594844">15
46
48
100
4366712386
4441049382716054
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first sample, the remaining sequence will be $$$12345$$$.</p><p>In the second sample, the remaining sequence will be $$$1234567891$$$.</p><p>In the third sample, the remaining sequence will be $$$1234567891011$$$.</p></div>