# [Fibonacci](https://www.hackerrank.com/challenges/fibonacci-fp/problem)
## Easy
<div class="challenge-body-html"><div class="challenge_problem_statement"><div class="msB challenge_problem_statement_body"><div class="hackdown-content"><svg style="display: none;"><defs id="MathJax_SVG_glyphs"></defs></svg><p>The original problem statment where Fibonacci series appears for the first time in modern period is a very interesting one. It was a book by Leonard of Pisa, also known as Fibonacci, named Liber Abaci (1202) which brought such intersting series to the popularity. </p>

<p>Fibonacci considers the growth of an idealized (biologically unrealistic) rabbit population, assuming that: a newly born pair of rabbits, one male, one female, are put in a field; rabbits are able to mate at the age of one month so that at the end of its second month a female can produce another pair of rabbits; rabbits never die and a mating pair always produces one new pair (one male, one female) every month from the second month on. The puzzle that Fibonacci posed was: how many pairs will there be in one year?</p>

<ul>
<li>At the end of the first month, they mate, but there is still only 1 pair.</li>
<li>At the end of the second month the female produces a new pair, so now there are 2 pairs of rabbits in the field.</li>
<li>At the end of the third month, the original female produces a second pair, making 3 pairs in all in the field.</li>
<li>At the end of the fourth month, the original female has produced yet another new pair, the female born two months ago produces her first pair also, making 5 pairs.</li>
</ul>

<p>At the end of the nth month, the number of pairs of rabbits is equal to the number of new pairs (which is the number of pairs in month n − 2) plus the number of pairs alive last month (n − 1). This is the nth Fibonacci number.</p>

<p>This series can be broken down as the following series: <br>
        Fib<sub>0</sub> = 0 <br>
        Fib<sub>1</sub> = 1 <br>
        Fib<sub>n</sub> = Fib<sub>n-1</sub> + Fib<sub>n-2</sub>         , n &gt; 1  </p>

<p>First few elements of Fibonacci series are: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144, 233, 377...</p>

<p>You are given a list of non-negative integers. For each integer, n, in the list print n<sup>th</sup> fibonacci number modulo 10<sup>8</sup>+7.</p>

<p><strong>Input Format</strong> <br>
The first line contains an integer T, denoting the number of test-cases. T lines follow, each representing a test case. In each line there is a non-negative integer, n.</p>

<p><strong>Output Format</strong> <br>
For each test case, print <em>Fib<sub>n</sub> % (10<sup>8</sup>+7)</em>.</p>

<p><strong>Constraints</strong> <br>
1 &lt;= T &lt;= 10<sup>4</sup> <br>
0 &lt;= n &lt;= 10<sup>4</sup>   </p>

<p><strong>Sample Input #0</strong></p>

<pre><code>5
0
1
5
10
100
</code></pre>

<p><strong>Sample Output #0</strong></p>

<pre><code>0
1
5
55
24278230
</code></pre></div></div></div></div>