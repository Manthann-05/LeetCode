<h2><a href="https://codeforces.com/contest/1433/problem/A" target="_blank" rel="noopener noreferrer">1433A — Boring Apartments</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1433A](https://codeforces.com/contest/1433/problem/A) |

## Topics
`implementation` `math`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Boring Apartments</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>There is a building consisting of $$$10~000$$$ apartments numbered from $$$1$$$ to $$$10~000$$$, inclusive.</p><p>Call an apartment <span class="tex-font-style-bf">boring</span>, if its number consists of <span class="tex-font-style-it">the same digit</span>. Examples of boring apartments are $$$11, 2, 777, 9999$$$ and so on.</p><p>Our character is a troublemaker, and he calls the intercoms of all <span class="tex-font-style-bf">boring</span> apartments, till someone answers the call, in the following order:</p><ul> <li> First he calls all apartments consisting of digit $$$1$$$, in increasing order ($$$1, 11, 111, 1111$$$). </li><li> Next he calls all apartments consisting of digit $$$2$$$, in increasing order ($$$2, 22, 222, 2222$$$) </li><li> And so on. </li></ul><p>The resident of the boring apartment $$$x$$$ answers the call, and our character <span class="tex-font-style-bf">stops</span> calling anyone further.</p><p>Our character wants to know how many digits he pressed in total and your task is to help him to count the total number of keypresses.</p><p>For example, if the resident of boring apartment $$$22$$$ answered, then our character called apartments with numbers $$$1, 11, 111, 1111, 2, 22$$$ and the total number of digits he pressed is $$$1 + 2 + 3 + 4 + 1 + 2 = 13$$$.</p><p>You have to answer $$$t$$$ independent test cases.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line of the input contains one integer $$$t$$$ ($$$1 \le t \le 36$$$) — the number of test cases.</p><p>The only line of the test case contains one integer $$$x$$$ ($$$1 \le x \le 9999$$$) — the apartment number of the resident who answered the call. It is guaranteed that $$$x$$$ consists of the same digit.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print the answer: how many digits our character pressed in total.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id000692771424108688" id="id00045697065775330614" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id000692771424108688">4
22
9999
1
777
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0027564338891020057" id="id009393610862768295" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0027564338891020057">13
90
1
66
</pre></div></div></div>