<h2><a href="https://codeforces.com/contest/1549/problem/A" target="_blank" rel="noopener noreferrer">1549A — Gregor and Cryptography</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1549A](https://codeforces.com/contest/1549/problem/A) |

## Topics
`math` `number theory`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Gregor and Cryptography</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Gregor is learning about RSA cryptography, and although he doesn't understand how RSA works, he is now fascinated with prime numbers and factoring them.</p><p>Gregor's favorite <span class="tex-font-style-bf">prime</span> number is $$$P$$$. Gregor wants to find two <span class="tex-font-style-it">bases</span> of $$$P$$$. Formally, Gregor is looking for two integers $$$a$$$ and $$$b$$$ which satisfy both of the following properties.</p><ul> <li> $$$P \bmod a = P \bmod b$$$, where $$$x \bmod y$$$ denotes the remainder when $$$x$$$ is divided by $$$y$$$, and </li><li> $$$2 \le a  \lt  b \le P$$$. </li></ul><p>Help Gregor find two bases of his favorite prime number!</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 1000$$$).</p><p>Each subsequent line contains the integer $$$P$$$ ($$$5 \le P \le {10}^9$$$), with $$$P$$$ guaranteed to be prime.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>Your output should consist of $$$t$$$ lines. Each line should consist of two integers $$$a$$$ and $$$b$$$ ($$$2 \le a  \lt  b \le P$$$). If there are multiple possible solutions, print any.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0040406395186910693" id="id005504939844196147" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0040406395186910693">2
17
5
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0019484567969122146" id="id003861580248102504" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0019484567969122146">3 5
2 4</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>The first query is $$$P=17$$$. $$$a=3$$$ and $$$b=5$$$ are valid <span class="tex-font-style-it">bases</span> in this case, because $$$17 \bmod 3 = 17 \bmod 5 = 2$$$. There are other pairs which work as well.</p><p>In the second query, with $$$P=5$$$, the only solution is $$$a=2$$$ and $$$b=4$$$.</p></div>