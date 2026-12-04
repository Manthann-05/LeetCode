<h2><a href="https://codeforces.com/contest/1509/problem/B" target="_blank" rel="noopener noreferrer">1509B — TMT Document</a></h2>

| | |
|---|---|
| **Difficulty** | 1100 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1509B](https://codeforces.com/contest/1509/problem/B) |

## Topics
`greedy`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. TMT Document</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>The student council has a shared document file. Every day, some members of the student council write the sequence <span class="tex-font-style-tt">TMT</span> (short for Towa Maji Tenshi) in it.</p><p>However, one day, the members somehow entered the sequence into the document at the same time, creating a jumbled mess. Therefore, it is Suguru Doujima's task to figure out whether the document has malfunctioned. Specifically, he is given a string of length $$$n$$$ whose characters are all either <span class="tex-font-style-tt">T</span> or <span class="tex-font-style-tt">M</span>, and he wants to figure out if it is possible to partition it into some number of disjoint subsequences, all of which are equal to <span class="tex-font-style-tt">TMT</span>. That is, each character of the string should belong to exactly one of the subsequences.</p><p>A string $$$a$$$ is a subsequence of a string $$$b$$$ if $$$a$$$ can be obtained from $$$b$$$ by deletion of several (possibly, zero) characters.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line contains an integer $$$t$$$ ($$$1 \le t \le 5000$$$)  — the number of test cases.</p><p>The first line of each test case contains an integer $$$n$$$ ($$$3 \le n  \lt  10^5$$$), the number of characters in the string entered in the document. It is guaranteed that $$$n$$$ is divisible by $$$3$$$.</p><p>The second line of each test case contains a string of length $$$n$$$ consisting of only the characters <span class="tex-font-style-tt">T</span> and <span class="tex-font-style-tt">M</span>.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^5$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print a single line containing <span class="tex-font-style-tt">YES</span> if the described partition exists, and a single line containing <span class="tex-font-style-tt">NO</span> otherwise.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id008078913778073659" id="id0035672874355351303" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id008078913778073659">5
3
TMT
3
MTT
6
TMTMTT
6
TMTTTT
6
TTMMTT
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id004969080038305652" id="id006068704964587203" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id004969080038305652">YES
NO
YES
NO
YES
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, the string itself is already a sequence equal to <span class="tex-font-style-tt">TMT</span>.</p><p>In the third test case, we may partition the string into the subsequences <span class="tex-font-style-tt"><span class="tex-font-style-bf">TM</span>TMT<span class="tex-font-style-bf">T</span></span>. Both the bolded and the non-bolded subsequences are equal to <span class="tex-font-style-tt">TMT</span>.</p></div>