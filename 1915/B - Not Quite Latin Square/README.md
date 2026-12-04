<h2><a href="https://codeforces.com/contest/1915/problem/B" target="_blank" rel="noopener noreferrer">1915B — Not Quite Latin Square</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1915B](https://codeforces.com/contest/1915/problem/B) |

## Topics
`bitmasks` `brute force` `implementation`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">B. Not Quite Latin Square</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>A <span class="tex-font-style-it">Latin square</span> is a $$$3 \times 3$$$ grid made up of the letters $$$\texttt{A}$$$, $$$\texttt{B}$$$, and $$$\texttt{C}$$$ such that: </p><ul> <li> in each row, the letters $$$\texttt{A}$$$, $$$\texttt{B}$$$, and $$$\texttt{C}$$$ each appear once, and </li><li> in each column, the letters $$$\texttt{A}$$$, $$$\texttt{B}$$$, and $$$\texttt{C}$$$ each appear once. </li></ul> For example, one possible Latin square is shown below. $$$$$$\begin{bmatrix} \texttt{A} & \texttt{B} & \texttt{C} \\ \texttt{C} & \texttt{A} & \texttt{B} \\ \texttt{B} & \texttt{C} & \texttt{A} \\ \end{bmatrix}$$$$$$<p>You are given a Latin square, but one of the letters was replaced with a question mark $$$\texttt{?}$$$. Find the letter that was replaced.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line of the input contains a single integer $$$t$$$ ($$$1 \leq t \leq 108$$$) — the number of testcases.</p><p>Each test case contains three lines, each consisting of three characters, representing the Latin square. Each character is one of $$$\texttt{A}$$$, $$$\texttt{B}$$$, $$$\texttt{C}$$$, or $$$\texttt{?}$$$.</p><p>Each test case is a Latin square with exactly one of the letters replaced with a question mark $$$\texttt{?}$$$.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>For each test case, output the letter that was replaced.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Example</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id007082134108789948" id="id0010666699166326121" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre data-content="3
ABC
C?B
BCA
BCA
CA?
ABC
?AB
BCA
ABC
" id="id007082134108789948"><div class="test-example-line test-example-line-even test-example-line-0" bis_skin_checked="1">3</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">ABC</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">C?B</div><div class="test-example-line test-example-line-odd test-example-line-1" bis_skin_checked="1">BCA</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">BCA</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">CA?</div><div class="test-example-line test-example-line-even test-example-line-2" bis_skin_checked="1">ABC</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">?AB</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">BCA</div><div class="test-example-line test-example-line-odd test-example-line-3" bis_skin_checked="1">ABC</div></pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id009566831356340249" id="id0020889301377408298" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id009566831356340249">A
B
C
</pre></div></div></div><div class="note" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Note</div><p>The correct Latin squares for the three test cases are shown below:</p><p>$$$$$$\begin{bmatrix} \texttt{A} & \texttt{B} & \texttt{C} \\ \texttt{C} & \color{red}{\texttt{A}} & \texttt{B} \\ \texttt{B} & \texttt{C} & \texttt{A} \\ \end{bmatrix} \quad \begin{bmatrix} \texttt{B} & \texttt{C} & \texttt{A} \\ \texttt{C} & \texttt{A} & \color{red}{\texttt{B}} \\ \texttt{A} & \texttt{B} & \texttt{C} \\ \end{bmatrix} \quad \begin{bmatrix} \color{red}{\texttt{C}} & \texttt{A} & \texttt{B} \\ \texttt{B} & \texttt{C} & \texttt{A} \\ \texttt{A} & \texttt{B} & \texttt{C} \\ \end{bmatrix}$$$$$$</p></div>