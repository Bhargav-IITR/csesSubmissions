<h2><a href="https://cses.fi/problemset/task/1669/">Round Trip</a></h2>

**Category:** Graph Algorithms  
**Language:** Rust (2021)  
**Accepted submission:** [19470151](https://cses.fi/problemset/result/19470151/)

<ul class="task-constraints">
<li><b>Time limit:</b> 1.00 s</li>
<li><b>Memory limit:</b> 512 MB</li>
</ul>

<p>Byteland has <span class="math math-inline">n</span> cities and <span class="math math-inline">m</span> roads between them. Your task is to design a round trip that begins in a city, goes through two or more other cities, and finally returns to the starting city. Every intermediate city on the route has to be distinct.</p>
<h1 id="input">Input</h1>
<p>The first input line has two integers <span class="math math-inline">n</span> and <span class="math math-inline">m</span>: the number of cities and roads. The cities are numbered <span class="math math-inline">1,2,\dots,n</span>.</p>
<p>Then, there are <span class="math math-inline">m</span> lines describing the roads. Each line has two integers <span class="math math-inline">a</span> and <span class="math math-inline">b</span>: there is a road between those cities.</p>
<p>Every road is between two different cities, and there is at most one road between any two cities.</p>
<h1 id="output">Output</h1>
<p>First print an integer <span class="math math-inline">k</span>: the number of cities on the route. Then print <span class="math math-inline">k</span> cities in the order they will be visited. You can print any valid solution.</p>
<p>If there are no solutions, print "IMPOSSIBLE".</p>
<h1 id="constraints">Constraints</h1>
<ul>
<li><span class="math math-inline">1 \le n \le 10^5</span></li>
<li><span class="math math-inline">1 \le m \le 2 \cdot 10^5</span></li>
<li><span class="math math-inline">1 \le a,b \le n</span></li>
</ul>
<h1 id="example">Example</h1>
<p>Input:</p>
<pre>5 6
1 3
1 2
5 3
1 5
2 4
4 5
</pre>
<p>Output:</p>
<pre>4
3 5 1 3
</pre>
