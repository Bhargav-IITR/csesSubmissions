<h2><a href="https://cses.fi/problemset/task/1194/">Monsters</a></h2>

**Category:** Graph Algorithms  
**Language:** C++ (C++17)  
**Accepted submission:** [19525541](https://cses.fi/problemset/result/19525541/)

<ul class="task-constraints">
<li><b>Time limit:</b> 1.00 s</li>
<li><b>Memory limit:</b> 512 MB</li>
</ul>

<p>You and some monsters are in a labyrinth. When taking a step to some direction in the labyrinth, each monster may simultaneously take one as well. Your goal is to reach one of the boundary squares without ever sharing a square with a monster.</p>
<p>Your task is to find out if your goal is possible, and if it is, print a path that you can follow. Your plan has to work in any situation; even if the monsters know your path beforehand.</p>
<h1 id="input">Input</h1>
<p>The first input line has two integers <span class="math math-inline">n</span> and <span class="math math-inline">m</span>: the height and width of the map.</p>
<p>After this there are <span class="math math-inline">n</span> lines of <span class="math math-inline">m</span> characters describing the map. Each character is <code>.</code> (floor), <code>#</code> (wall), <code>A</code> (start), or <code>M</code> (monster). There is exactly one <code>A</code> in the input.</p>
<h1 id="output">Output</h1>
<p>First print "YES" if your goal is possible, and "NO" otherwise.</p>
<p>If your goal is possible, also print an example of a valid path (the length of the path and its description using characters <code>D</code>, <code>U</code>, <code>L</code>, and <code>R</code>). You can print any path, as long as its length is at most <span class="math math-inline">n \cdot m</span> steps.</p>
<h1 id="constraints">Constraints</h1>
<ul>
<li><span class="math math-inline">1 \le n,m \le 1000</span></li>
</ul>
<h1 id="example">Example</h1>
<p>Input:</p>
<pre>5 8
########
#M..A..#
#.#.M#.#
#M#..#..
#.######
</pre>
<p>Output:</p>
<pre>YES
5
RRDDR
</pre>
