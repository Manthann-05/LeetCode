<h2><a href="https://codeforces.com/contest/1133/problem/A" target="_blank" rel="noopener noreferrer">1133A — Middle of the Contest</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1133A](https://codeforces.com/contest/1133/problem/A) |

## Topics
`implementation`

---

## Problem Statement

<div class="header" bis_skin_checked="1"><div class="title" bis_skin_checked="1">A. Middle of the Contest</div><div class="time-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">time limit per test</div>1 second</div><div class="memory-limit" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">input</div>standard input</div><div class="output-file output-standard" bis_skin_checked="1"><div class="property-title" bis_skin_checked="1">output</div>standard output</div></div><div bis_skin_checked="1"><p>Polycarp is going to participate in the contest. It starts at $$$h_1:m_1$$$ and ends at $$$h_2:m_2$$$. It is guaranteed that the contest lasts an even number of minutes (i.e. $$$m_1 \% 2 = m_2 \% 2$$$, where $$$x \% y$$$ is $$$x$$$ modulo $$$y$$$). It is also guaranteed that the entire contest is held during a single day. And finally it is guaranteed that the contest lasts at least two minutes.</p><p>Polycarp wants to know the time of the midpoint of the contest. For example, if the contest lasts from $$$10:00$$$ to $$$11:00$$$ then the answer is $$$10:30$$$, if the contest lasts from $$$11:10$$$ to $$$11:12$$$ then the answer is $$$11:11$$$.</p></div><div class="input-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Input</div><p>The first line of the input contains two integers $$$h_1$$$ and $$$m_1$$$ in the format <span class="tex-font-style-tt">hh:mm</span>.</p><p>The second line of the input contains two integers $$$h_2$$$ and $$$m_2$$$ in the same format (<span class="tex-font-style-tt">hh:mm</span>).</p><p>It is guaranteed that $$$0 \le h_1, h_2 \le 23$$$ and $$$0 \le m_1, m_2 \le 59$$$.</p><p>It is guaranteed that the contest lasts an even number of minutes (i.e. $$$m_1 \% 2 = m_2 \% 2$$$, where $$$x \% y$$$ is $$$x$$$ modulo $$$y$$$). It is also guaranteed that the entire contest is held during a single day. And finally it is guaranteed that the contest lasts at least two minutes.</p></div><div class="output-specification" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Output</div><p>Print two integers $$$h_3$$$ and $$$m_3$$$ ($$$0 \le h_3 \le 23, 0 \le m_3 \le 59$$$) corresponding to the midpoint of the contest in the format <span class="tex-font-style-tt">hh:mm</span>. Print each number as exactly two digits (prepend a number with leading zero if needed), separate them with '<span class="tex-font-style-tt">:</span>'.</p></div><div class="sample-tests" bis_skin_checked="1"><div class="section-title" bis_skin_checked="1">Examples</div><div class="sample-test" bis_skin_checked="1"><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id009908810368033236" id="id005966118923406126" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id009908810368033236">10:00
11:00
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0022417439171853737" id="id00912729227224139" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0022417439171853737">10:30
</pre></div><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id006513813855273486" id="id003577364137615615" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id006513813855273486">11:10
11:12
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id00823659785632206" id="id00035854783685945524" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id00823659785632206">11:11
</pre></div><div class="input" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Input<div title="Copy" data-clipboard-target="#id00277544782345683" id="id00969385360649854" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id00277544782345683">01:02
03:02
</pre></div><div class="output" bis_skin_checked="1"><div class="title" bis_skin_checked="1">Output<div title="Copy" data-clipboard-target="#id0030827769947606276" id="id0005442194738288875" class="input-output-copier" bis_skin_checked="1">Copy</div></div><pre id="id0030827769947606276">02:02
</pre></div></div></div>