<h2><a href="https://codeforces.com/contest/2132/problem/A" target="_blank" rel="noopener noreferrer">2132A — Homework</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2132A](https://codeforces.com/contest/2132/problem/A) |

## Topics
`brute force` `implementation` `strings`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Homework</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Vlad and Dima have been assigned a task in school for their English class. They were given two strings $$$a$$$ and $$$b$$$ and asked to append all characters from $$$b$$$ to string $$$a$$$ in any order. The guys decided to divide the work between themselves and, after lengthy negotiations, determined who would add each character from string $$$b$$$ to $$$a$$$.</p><p>Due to his peculiarities, Vlad can only add characters to the beginning of the word, while Dima can only add them to the end. They add characters in the order they appear in string $$$b$$$. Your task is to determine what string Vlad and Dima will end up with.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test consists of several test cases. The first line contains a single integer $$$t$$$ ($$$1 \le t \le 1000$$$) — the number of test cases. The description of the test cases follows.</p><p>The first line contains an integer $$$n$$$ ($$$1 \le n \le 10$$$) — the length of the string $$$a$$$.</p><p>The second line contains the string $$$a$$$, consisting of lowercase letters of the English alphabet.</p><p>The third line contains an integer $$$m$$$ ($$$1 \le m \le 10$$$) — the length of the strings $$$b$$$ and $$$c$$$.</p><p>The fourth line contains the string $$$b$$$, consisting of lowercase letters of the English alphabet.</p><p>The fifth line contains the string $$$c$$$, consisting of the characters <span class="tex-font-style-tt">'V'</span> and <span class="tex-font-style-tt">'D'</span> — the distribution of the characters of string $$$b$$$ between Dima and Vlad. If $$$c_i$$$ = <span class="tex-font-style-tt">'V'</span>, then the $$$i$$$-th letter is added by Vlad; otherwise, it is added by Dima.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output the string that will result from Dima and Vlad's work.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0006637959725422571" id="id005744564187628431" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="4
2
ot
2
ad
DV
3
efo
7
rdcoecs
DVDVDVD
3
aca
4
bbaa
DVDV
3
biz
4
abon
VVDD
" id="id0006637959725422571"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">ot</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">ad</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">DV</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">efo</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">rdcoecs</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">DVDVDVD</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">aca</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">bbaa</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">DVDV</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">biz</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">abon</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">VVDD</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0017345582445096863" id="id002797891074398229" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0017345582445096863">dota
codeforces
abacaba
babizon
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, there is initially a string $$$ot$$$. Then Dima appends the character $$$a$$$ to the end of the string, resulting in $$$ota$$$, and Vlad appends the last character, resulting in $$$dota$$$.</p><p>In the second test case, the string will change as follows: $$$efo \rightarrow efor \rightarrow defor \rightarrow deforc \rightarrow odeforc \rightarrow odeforce \rightarrow codeforce \rightarrow codeforces$$$</p><p>In the third test case: $$$aca \rightarrow acab \rightarrow bacab \rightarrow bacaba \rightarrow abacaba$$$</p><p>In the fourth test case: $$$biz \rightarrow abiz \rightarrow babiz \rightarrow babizo \rightarrow babizon$$$</p></div>