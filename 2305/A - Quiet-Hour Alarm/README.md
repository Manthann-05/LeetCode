<h2><a href="https://codeforces.com/contest/2305/problem/A" target="_blank" rel="noopener noreferrer">2305A — Quiet-Hour Alarm</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305A](https://codeforces.com/contest/2305/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Quiet-Hour Alarm</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Tanya sets an alarm so she won't sleep through midnight on New Year's Eve. The first ring is scheduled for minute $$$a$$$.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/b8a96d482627f434f705bc645377644e63fc1fd3.png" style="max-width: 100.0%;max-height: 100.0%;" width="302px"> </center><p>The quiet hour lasts from minute $$$l$$$ to minute $$$r$$$, inclusive. If a ring is scheduled for any of these minutes, it is postponed until minute $$$r+1$$$.</p><p>Only when the alarm actually rings does it schedule the next ring for exactly $$$d$$$ minutes later.</p><p>Minute numbers keep increasing, even after midnight. At what minute will the alarm ring for the $$$k$$$-th time?</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^3$$$). The description of the test cases follows.</p><p>The only line of each test case contains five integers $$$a$$$, $$$d$$$, $$$l$$$, $$$r$$$, and $$$k$$$ ($$$0 \le a \le 1000$$$, $$$1 \le d \le 100$$$, $$$0 \le l \le r \le 1000$$$, $$$1 \le k \le 100$$$). Here, $$$a$$$ and $$$d$$$ are the alarm settings, $$$l$$$ and $$$r$$$ are the first and last minutes of the quiet hour, and $$$k$$$ is the ring number.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print the minute when the alarm rings for the $$$k$$$-th time.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0028118036906496846" id="id005124890080741348" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="7
2 3 5 8 4
4 2 3 5 3
1 10 3 5 3
0 1 0 0 1
7 2 1 5 2
2 3 1 3 2
0 1 0 1000 1
" id="id0028118036906496846"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">2 3 5 8 4</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">4 2 3 5 3</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1 10 3 5 3</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">0 1 0 0 1</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">7 2 1 5 2</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">2 3 1 3 2</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">0 1 0 1000 1</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id003124412163824978" id="id006569074335157684" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="15
10
21
1
9
7
1001
" id="id003124412163824978"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">15</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">10</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">21</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">9</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">1001</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, the alarm rings at minute $$$2$$$. Its next ring is set for minute $$$5$$$. This is the first minute of the quiet hour, so the alarm rings at minute $$$9$$$ instead. Three minutes later it rings again, at minute $$$12$$$. The fourth ring is at minute $$$15$$$.</p><p>In the second test case, the first ring is set for minute $$$4$$$, during the quiet hour. The alarm rings at minute $$$6$$$ instead, then at minutes $$$8$$$ and $$$10$$$.</p><p>In the third test case, all three rings fall outside the quiet hour. The alarm rings at minutes $$$1$$$, $$$11$$$, and $$$21$$$.</p></div>