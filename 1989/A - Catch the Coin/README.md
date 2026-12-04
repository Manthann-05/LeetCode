<h2><a href="https://codeforces.com/contest/1989/problem/A" target="_blank" rel="noopener noreferrer">1989A — Catch the Coin</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1989A](https://codeforces.com/contest/1989/problem/A) |

## Topics
`implementation`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Catch the Coin</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>2 seconds</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Monocarp visited a retro arcade club with arcade cabinets. There got curious about the "Catch the Coin" cabinet.</p><p>The game is pretty simple. The screen represents a coordinate grid such that: </p><ul> <li> the X-axis is directed from left to right; </li><li> the Y-axis is directed from bottom to top; </li><li> the center of the screen has coordinates $$$(0, 0)$$$. </li></ul><p>At the beginning of the game, the character is located in the center, and $$$n$$$ coins appear on the screen — the $$$i$$$-th coin is at coordinates $$$(x_i, y_i)$$$. The coordinates of all coins are different and not equal to $$$(0, 0)$$$.</p><p>In one second, Monocarp can move the character in one of eight directions. If the character is at coordinates $$$(x, y)$$$, then it can end up at any of the coordinates $$$(x, y + 1)$$$, $$$(x + 1, y + 1)$$$, $$$(x + 1, y)$$$, $$$(x + 1, y - 1)$$$, $$$(x, y - 1)$$$, $$$(x - 1, y - 1)$$$, $$$(x - 1, y)$$$, $$$(x - 1, y + 1)$$$.</p><p>If the character ends up at the coordinates with a coin, then Monocarp collects that coin.</p><p>After Monocarp makes a move, all coins fall down by $$$1$$$, that is, they move from $$$(x, y)$$$ to $$$(x, y - 1)$$$. You can assume that the game field is infinite in all directions.</p><p>Monocarp wants to collect at least one coin, but cannot decide which coin to go for. Help him determine, for each coin, whether he can collect it.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line contains a single integer $$$n$$$ ($$$1 \le n \le 500$$$) — the number of coins.</p><p>In the $$$i$$$-th of the next $$$n$$$ lines, two integers $$$x_i$$$ and $$$y_i$$$ ($$$-50 \le x_i, y_i \le 50$$$) are written — the coordinates of the $$$i$$$-th coin. The coordinates of all coins are different. No coin is located at $$$(0, 0)$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each coin, print "<span class="tex-font-style-tt">YES</span>" if Monocarp can collect it. Otherwise, print "<span class="tex-font-style-tt">NO</span>".</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id005093982475061484" id="id0020607415551663422" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="5
24 42
-2 -1
-1 -2
0 -50
15 0
" id="id005093982475061484"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">24 42</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">-2 -1</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">-1 -2</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">0 -50</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">15 0</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0047656795888266146" id="id005859350690119083" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0047656795888266146">YES
YES
NO
NO
YES
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>Pay attention to the second coin in the example. Monocarp can first move from $$$(0, 0)$$$ to $$$(-1, -1)$$$. Then the coin falls $$$1$$$ down and ends up at $$$(-2, -2)$$$. Finally, Monocarp moves to $$$(-2, -2)$$$ and collects the coin.</p></div>