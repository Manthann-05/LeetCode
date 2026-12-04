<h2><a href="https://codeforces.com/contest/1237/problem/A" target="_blank" rel="noopener noreferrer">1237A — Balanced Rating Changes</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1237A](https://codeforces.com/contest/1237/problem/A) |

## Topics
`implementation` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Balanced Rating Changes</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>512 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Another Codeforces Round has just finished! It has gathered $$$n$$$ participants, and according to the results, the expected rating change of participant $$$i$$$ is $$$a_i$$$. These rating changes are <span class="tex-font-style-it">perfectly balanced</span> — their sum is equal to $$$0$$$.</p><p>Unfortunately, due to minor technical glitches, the round is declared <span class="tex-font-style-it">semi-rated</span>. It means that all rating changes must be divided by two.</p><p>There are two conditions though: </p><ul> <li> For each participant $$$i$$$, their modified rating change $$$b_i$$$ must be integer, and as close to $$$\frac{a_i}{2}$$$ as possible. It means that either $$$b_i = \lfloor \frac{a_i}{2} \rfloor$$$ or $$$b_i = \lceil \frac{a_i}{2} \rceil$$$. In particular, if $$$a_i$$$ is even, $$$b_i = \frac{a_i}{2}$$$. Here $$$\lfloor x \rfloor$$$ denotes rounding down to the largest integer not greater than $$$x$$$, and $$$\lceil x \rceil$$$ denotes rounding up to the smallest integer not smaller than $$$x$$$. </li><li> The modified rating changes must be perfectly balanced — their sum must be equal to $$$0$$$. </li></ul><p>Can you help with that?</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line contains a single integer $$$n$$$ ($$$2 \le n \le 13\,845$$$), denoting the number of participants.</p><p>Each of the next $$$n$$$ lines contains a single integer $$$a_i$$$ ($$$-336 \le a_i \le 1164$$$), denoting the rating change of the $$$i$$$-th participant.</p><p>The sum of all $$$a_i$$$ is equal to $$$0$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>Output $$$n$$$ integers $$$b_i$$$, each denoting the modified rating change of the $$$i$$$-th participant in order of input.</p><p>For any $$$i$$$, it must be true that either $$$b_i = \lfloor \frac{a_i}{2} \rfloor$$$ or $$$b_i = \lceil \frac{a_i}{2} \rceil$$$. The sum of all $$$b_i$$$ must be equal to $$$0$$$.</p><p>If there are multiple solutions, print any. We can show that a solution exists for any valid input.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Examples</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id007939173279021292" id="id0010301998296687054" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id007939173279021292">3
10
-5
-5
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id00057037226991642154" id="id007106970442449895" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id00057037226991642154">5
-2
-3
</pre></div><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id005904977304486079" id="id0003823310087655085" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id005904977304486079">7
-7
-29
0
3
24
-29
38
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id005266236627361999" id="id009939751629082452" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id005266236627361999">-3
-15
0
2
12
-15
19
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first example, $$$b_1 = 5$$$, $$$b_2 = -3$$$ and $$$b_3 = -2$$$ is another correct solution.</p><p>In the second example there are $$$6$$$ possible solutions, one of them is shown in the example output.</p></div>