<h2><a href="https://codeforces.com/contest/2304/problem/A" target="_blank" rel="noopener noreferrer">2304A — Tired Knights</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2304A](https://codeforces.com/contest/2304/problem/A) |

## Topics
`greedy` `implementation`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Tired Knights</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>There are $$$n$$$ knights in a row. Their strengths, from left to right, are $$$a_1,a_2,\ldots,a_n$$$.</p><p>While at least two knights remain, choose any two <span class="tex-font-style-bf">adjacent</span> knights to duel. The stronger knight wins. If the knights are equally strong, either one can win. The loser leaves the row. The winner gets tired from the duel, so their strength decreases by $$$1$$$.</p><p>In other words, if the two knights have strengths $$$x$$$ and $$$y$$$ before the duel, a single knight of strength $$$\max(x,y)-1$$$ remains in their place after the duel. All other knights stay in the same order. A knight's strength can become zero or negative during the process.</p><p>What is the maximum possible strength of the last remaining knight?</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.</p><p>The first line of each test case contains an integer $$$n$$$ ($$$2\le n\le 50$$$) — the number of knights.</p><p>The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1\le a_i\le10^9$$$) — their initial strengths.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print the maximum possible strength of the last remaining knight.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0060024424009014" id="id00545455013046085" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="6
3
10 1 1
3
9 10 9
4
1 5 1 5
5
1 1 2 1 1
2
1 1
6
1 1 5 5 1 1
" id="id0060024424009014"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">6</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">10 1 1</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">9 10 9</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1 5 1 5</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">1 1 2 1 1</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">1 1</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">6</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">1 1 5 5 1 1</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id002964418588999901" id="id008729964145288043" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="9
8
4
0
0
3
" id="id002964418588999901"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">9</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">8</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">4</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">0</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">0</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">3</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, the two knights of strength $$$1$$$ can duel first. This leaves strengths $$$10$$$ and $$$0$$$, and the final duel leaves strength $$$9$$$.</p><p>In the second test case, the two knights of strength $$$9$$$ cannot duel each other first because they are not adjacent. Either possible first duel leaves two knights of strength $$$9$$$, so the final strength is $$$8$$$.</p><p>In the third test case, we can choose the two leftmost knights for each duel. The row of strengths changes from $$$[1,5,1,5]$$$ to $$$[4,1,5]$$$, then to $$$[3,5]$$$, and finally to $$$[4]$$$.</p><p>In the fourth test case, the first two knights can duel, followed by the last two. This leaves three knights with strengths $$$[0,2,0]$$$. Either choice of the next pair leads to a final strength of $$$0$$$.</p></div>