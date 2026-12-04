<h2><a href="https://codeforces.com/contest/1954/problem/B" target="_blank" rel="noopener noreferrer">1954B — Make It Ugly</a></h2>

| | |
|---|---|
| **Difficulty** | 1200 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1954B](https://codeforces.com/contest/1954/problem/B) |

## Topics
`implementation` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. Make It Ugly</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>2 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Let's call an array $$$a$$$ <span class="tex-font-style-it">beautiful</span> if you can make all its elements the same by using the following operation an arbitrary number of times (possibly, zero): </p><ul> <li> choose an index $$$i$$$ ($$$2 \le i \le |a| - 1$$$) such that $$$a_{i - 1} = a_{i + 1}$$$, and replace $$$a_i$$$ with $$$a_{i - 1}$$$. </li></ul><p>You are given a beautiful array $$$a_1, a_2, \dots, a_n$$$. What is the minimum number of elements you have to remove from it in order for it to stop being beautiful? Swapping elements is prohibited. If it is impossible to do so, then output <span class="tex-font-style-tt">-1</span>.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 3 \cdot 10^5$$$).</p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \le a_i \le n$$$).</p><p>Additional constraints on the input:</p><ul> <li> in every test case, the given array $$$a$$$ is beautiful; </li><li> the sum of $$$n$$$ over all test cases does not exceed $$$3 \cdot 10^5$$$. </li></ul></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output a single integer — the minimum number of elements you have to remove from the array $$$a$$$ in order for it to stop being beautiful. If it is impossible, then output <span class="tex-font-style-tt">-1</span>.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id006388884295407339" id="id006971105438564653" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="4
3
2 2 2
5
1 2 1 2 1
1
1
7
3 3 3 5 3 3 3
" id="id006388884295407339"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2 2 2</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1 2 1 2 1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">3 3 3 5 3 3 3</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id006376628176123551" id="id001367110129298892" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id006376628176123551">-1
1
-1
3
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first testcase, it is impossible to modify the array in such a way that it stops being beautiful. An array consisting of identical numbers will remain beautiful no matter how many numbers we remove from it.</p><p>In the second testcase, you can remove the number at the index $$$5$$$, for example.</p><p>The resulting array will be $$$[1, 2, 1, 2]$$$. Let's check if it is beautiful. Two operations are available: </p><ul> <li> Choose $$$i = 2$$$: the array becomes $$$[1, 1, 1, 2]$$$. No more operations can be applied to it, and the numbers are not all the same. </li><li> Choose $$$i = 3$$$ instead: the array becomes $$$[1, 2, 2, 2]$$$. No more operations can be applied to it either, and the numbers are still not all the same. </li></ul><p>Thus, the array $$$[1, 2, 1, 2]$$$ is not beautiful.</p><p>In the fourth testcase, you can remove the first three elements, for example. The resulting array $$$[5, 3, 3, 3]$$$ is not beautiful.</p></div>