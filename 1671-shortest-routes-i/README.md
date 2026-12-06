<h2><a href="https://cses.fi/problemset/task/1671/">Shortest Routes I</a></h2>

**Category:** Graph Algorithms  
**Language:** C++ (C++17)  
**Accepted submission:** [19530317](https://cses.fi/problemset/result/19530317/)

<ul class="task-constraints">
<li><b>Time limit:</b> 1.00 s</li>
<li><b>Memory limit:</b> 512 MB</li>
</ul>

<p>There are <span class="math math-inline">n</span> cities and <span class="math math-inline">m</span> flight connections between them. Your task is to determine the length of the shortest route from Syrjälä to every city.</p>
<h1 id="input">Input</h1>
<p>The first input line has two integers <span class="math math-inline">n</span> and <span class="math math-inline">m</span>: the number of cities and flight connections. The cities are numbered <span class="math math-inline">1,2,\dots,n</span>, and city <span class="math math-inline">1</span> is Syrjälä.</p>
<p>After that, there are <span class="math math-inline">m</span> lines describing the flight connections. Each line has three integers <span class="math math-inline">a</span>, <span class="math math-inline">b</span> and <span class="math math-inline">c</span>: a flight begins at city <span class="math math-inline">a</span>, ends at city <span class="math math-inline">b</span>, and its length is <span class="math math-inline">c</span>. Each flight is a one-way flight.</p>
<p>You can assume that it is possible to travel from Syrjälä to all other cities.</p>
<h1 id="output">Output</h1>
<p>Print <span class="math math-inline">n</span> integers: the shortest route lengths from Syrjälä to cities <span class="math math-inline">1,2,\dots,n</span>.</p>
<h1 id="constraints">Constraints</h1>
<ul>
<li><span class="math math-inline">1 \le n \le 10^5</span></li>
<li><span class="math math-inline">1 \le m \le 2 \cdot 10^5</span></li>
<li><span class="math math-inline">1 \le a,b \le n</span></li>
<li><span class="math math-inline">1 \le c \le 10^9</span></li>
</ul>
<h1 id="example">Example</h1>
<p>Input:</p>
<pre>3 4
1 2 6
1 3 2
3 2 3
1 3 4
</pre>
<p>Output:</p>
<pre>0 5 2
</pre>
