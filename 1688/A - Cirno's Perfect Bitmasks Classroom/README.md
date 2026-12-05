<h2><a href="https://codeforces.com/contest/1688/problem/A" target="_blank" rel="noopener noreferrer">1688A — Cirno's Perfect Bitmasks Classroom</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1688A](https://codeforces.com/contest/1688/problem/A) |

## Topics
`bitmasks` `brute force`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Cirno's Perfect Bitmasks Classroom</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><div class="epigraph" bis_skin_checked="1"><div class="epigraph-text" bis_skin_checked="1">Even if it's a really easy question, she won't be able to answer it</div><div class="epigraph-source" bis_skin_checked="1">— <span class="tex-font-style-it">Perfect Memento in Strict Sense</span></div></div><p>Cirno's perfect bitmasks classroom has just started!</p><p>Cirno gave her students a positive integer $$$x$$$. As an assignment, her students need to find the <span class="tex-font-style-bf">minimum positive</span> integer $$$y$$$, which satisfies the following two conditions:</p><p>$$$$$$x\ \texttt{and}\ y  \gt  0$$$$$$ $$$$$$x\ \texttt{xor}\ y  \gt  0$$$$$$</p><p>Where $$$\texttt{and}$$$ is the <a href="https://en.wikipedia.org/wiki/Bitwise_operation#AND">bitwise AND operation</a>, and $$$\texttt{xor}$$$ is the <a href="https://en.wikipedia.org/wiki/Bitwise_operation#XOR">bitwise XOR operation</a>.</p><p>Among the students was Mystia, who was truly baffled by all these new operators. Please help her!</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line of input contains a single integer $$$t$$$ ($$$1 \leq t \leq 10^3$$$) — the number of input test cases.</p><p>For each test case, the only line of input contains one integer $$$x$$$ ($$$1 \leq x \leq 2^{30}$$$).</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, print a single integer — the minimum number of $$$y$$$.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id0025455964903413275" id="id004081440085545901" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="7
1
2
5
9
16
114514
1000000
" id="id0025455964903413275"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">7</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">1</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">2</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">5</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">9</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">16</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">114514</div><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">1000000</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0023649678499683602" id="id0023706805110588847" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0023649678499683602">3
3
1
1
17
2
64
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>Test case 1: </p><p>$$$1\; \texttt{and}\; 3=1 \gt 0$$$, $$$1\; \texttt{xor}\; 3=2 \gt 0$$$.</p><p>Test case 2: </p><p>$$$2\; \texttt{and}\; 3=2 \gt 0$$$, $$$2\; \texttt{xor}\; 3=1 \gt 0$$$.</p></div>