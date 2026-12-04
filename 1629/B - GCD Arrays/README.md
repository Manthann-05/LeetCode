<h2><a href="https://codeforces.com/contest/1629/problem/B" target="_blank" rel="noopener noreferrer">1629B — GCD Arrays</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1629B](https://codeforces.com/contest/1629/problem/B) |

## Topics
`greedy` `math` `number theory`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. GCD Arrays</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>2 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Consider the array $$$a$$$ composed of all the integers in the range $$$[l, r]$$$. For example, if $$$l = 3$$$ and $$$r = 7$$$, then $$$a = [3, 4, 5, 6, 7]$$$.</p><p>Given $$$l$$$, $$$r$$$, and $$$k$$$, is it possible for $$$\gcd(a)$$$ to be greater than $$$1$$$ after doing the following operation at most $$$k$$$ times? </p><ul> <li> Choose $$$2$$$ numbers from $$$a$$$. </li><li> Permanently remove one occurrence of each of them from the array. </li><li> Insert their product back into $$$a$$$. </li></ul><p>$$$\gcd(b)$$$ denotes the <a href="https://en.wikipedia.org/wiki/Greatest_common_divisor">greatest common divisor (GCD)</a> of the integers in $$$b$$$.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line of the input contains a single integer $$$t$$$ ($$$1 \le t \le 10^5$$$) — the number of test cases. The description of test cases follows.</p><p>The input for each test case consists of a single line containing $$$3$$$ non-negative integers $$$l$$$, $$$r$$$, and $$$k$$$ ($$$1 \leq l \leq r \leq 10^9, \enspace 0 \leq k \leq r - l$$$).</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print "<span class="tex-font-style-tt">YES</span>" if it is possible to have the GCD of the corresponding array greater than $$$1$$$ by performing at most $$$k$$$ operations, and "<span class="tex-font-style-tt">NO</span>" otherwise (case insensitive).</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id008263099559933196" id="id002769215182493302" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="9
1 1 0
3 5 1
13 13 0
4 4 0
3 7 4
4 10 3
2 4 0
1 7 3
1 5 3
" id="id008263099559933196"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">9</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">1 1 0</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3 5 1</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">13 13 0</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4 4 0</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">3 7 4</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">4 10 3</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">2 4 0</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">1 7 3</div><div class="test-example-line test-example-line-odd test-example-line-9" bis_skin_checked="1">1 5 3</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id00519631320640005" id="id001796058719798379" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id00519631320640005">NO
NO
YES
YES
YES
YES
NO
NO
YES
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>For the first test case, $$$a = [1]$$$, so the answer is "<span class="tex-font-style-tt">NO</span>", since the only element in the array is $$$1$$$.</p><p>For the second test case the array is $$$a = [3, 4, 5]$$$ and we have $$$1$$$ operation. After the first operation the array can change to: $$$[3, 20]$$$, $$$[4, 15]$$$ or $$$[5, 12]$$$ all of which having their greatest common divisor equal to $$$1$$$ so the answer is "<span class="tex-font-style-tt">NO</span>".</p><p>For the third test case, $$$a = [13]$$$, so the answer is "<span class="tex-font-style-tt">YES</span>", since the only element in the array is $$$13$$$.</p><p>For the fourth test case, $$$a = [4]$$$, so the answer is "<span class="tex-font-style-tt">YES</span>", since the only element in the array is $$$4$$$.</p></div>