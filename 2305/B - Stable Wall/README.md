<h2><a href="https://codeforces.com/contest/2305/problem/B" target="_blank" rel="noopener noreferrer">2305B — Stable Wall</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305B](https://codeforces.com/contest/2305/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. Stable Wall</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p> </p><p>Rudolph the reindeer is building a wall of width $$$m$$$ using $$$n$$$ layers of ice bricks. Each layer is a string of $$$m$$$ characters: '<span class="tex-font-style-tt">#</span>' is a brick, and '<span class="tex-font-style-tt">.</span>' is an empty cell.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/7c5a0080ed130edbe2483c8d48d6715b725e9fde.png" style="max-width: 100.0%;max-height: 100.0%;" width="302px"> </center><p>You may stack the layers in any order, using each layer exactly once. A layer cannot be shifted, rotated, or flipped: its cell $$$j$$$ always stays in column $$$j$$$. Empty layers and equal layers are allowed.</p><p>The wall is stable if every brick outside the bottom layer has a brick directly below it. Can you build a stable wall?</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1 \le n,m \le 100$$$) — the number of layers and the width of the wall.</p><p>The next $$$n$$$ lines contain strings $$$s_1,s_2,\ldots,s_n$$$, each of length $$$m$$$ and consisting only of '<span class="tex-font-style-tt">#</span>' and '<span class="tex-font-style-tt">.</span>'. These strings describe the layers. Empty layers and equal layers are allowed.</p><p>It is guaranteed that the sum of $$$n\cdot m$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print "<span class="tex-font-style-tt">YES</span>" if a stable wall can be built, and "<span class="tex-font-style-tt">NO</span>" otherwise.</p><p>You can output the answer in any case (upper or lower). For example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>", and "<span class="tex-font-style-tt">YES</span>" will be recognized as positive responses.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0011007057585194358" id="id0027579915016688605" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="7
4 4
#..#
####
...#
#..#
2 2
#.
.#
1 3
...
4 1
#
.
#
.
3 3
##.
#..
.##
3 2
#.
##
..
2 3
##.
..#
" id="id0011007057585194358"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">4 4</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">#..#</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">####</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">...#</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">#..#</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">2 2</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">#.</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">.#</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">1 3</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">...</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">4 1</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">#</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">.</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">#</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">.</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">3 3</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">##.</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">#..</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">.##</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">3 2</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">#.</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">##</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">..</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">2 3</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">##.</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">..#</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id00266381963134393" id="id00031072515785809274" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="YES
NO
YES
YES
NO
YES
NO
" id="id00266381963134393"><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">YES</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">NO</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">YES</div><div class="test-example-line test-example-line-even test-example-line-4" bis_skin_checked="1">YES</div><div class="test-example-line test-example-line-odd test-example-line-5" bis_skin_checked="1">NO</div><div class="test-example-line test-example-line-even test-example-line-6" bis_skin_checked="1">YES</div><div class="test-example-line test-example-line-odd test-example-line-7" bis_skin_checked="1">NO</div></pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>In the first test case, one possible order from top to bottom is "<span class="tex-font-style-tt">...#</span>", "<span class="tex-font-style-tt">#..#</span>", "<span class="tex-font-style-tt">#..#</span>", "<span class="tex-font-style-tt">####</span>".</p><p>In the second test case, either order leaves the brick in the top layer without a brick directly below it.</p><p>In the third test case, the single empty layer forms a stable wall.</p></div>