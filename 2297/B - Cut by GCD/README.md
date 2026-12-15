<h2><a href="https://codeforces.com/contest/2297/problem/B" target="_blank" rel="noopener noreferrer">2297B — Cut by GCD</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2297B](https://codeforces.com/contest/2297/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. Cut by GCD</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1.5 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p> </p><p>You are given two positive integers $$$a$$$ and $$$b$$$. Find the smallest positive integer $$$c$$$ such that $$$\operatorname{gcd}(a, c) \neq \operatorname{gcd}(b, c)$$$$$$^{\text{∗}}$$$. If there is no such number, output $$$-1$$$.</p><div class="statement-footnote" bis_skin_checked="1"><p>$$$^{\text{∗}}$$$$$$\gcd(x, y)$$$ denotes the <a href="https://en.wikipedia.org/wiki/Greatest_common_divisor">greatest common divisor (GCD)</a> of integers $$$x$$$ and $$$y$$$.</p></div></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.</p><p>The only line of each test case contains two numbers $$$a$$$, $$$b$$$ ($$$1 \le a, b \le 10^9$$$).</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output the answer to the problem on a separate line.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id00570913029741342" id="id004171534882135922" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="9
1 1
1 2
7 49
4 6
12 24
7 13
1 4
2 10
536870912 268435456
" id="id00570913029741342"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">9</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">1 1</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">1 2</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">7 49</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4 6</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">12 24</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">7 13</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">1 4</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">2 10</div><div class="test-example-line test-example-line-odd test-example-line-9" bis_skin_checked="1">536870912 268435456</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0045482508739200855" id="id0010146802534423638" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="-1
2
49
3
8
7
2
5
536870912
" id="id0045482508739200855"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">-1</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">49</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">8</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-8" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-odd test-example-line-9" bis_skin_checked="1">536870912</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, $$$a = b = 1$$$, so the two GCDs are equal for every $$$c$$$.</p><p>In the second test case, both GCDs are $$$1$$$ when $$$c = 1$$$. For $$$c = 2$$$, we have $$$\operatorname{gcd}(1, 2) = 1$$$ and $$$\operatorname{gcd}(2, 2) = 2$$$, so the smallest valid value is $$$2$$$.</p></div>