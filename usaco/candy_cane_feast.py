# https://usaco.org/index.php?cpid=1347&page=viewproblem2
# hard
from sys import stdin, stdout

n, m = map(int, stdin.readline().split())

cows = [int(i) for i in stdin.readline().split()]
candies = [int(i) for i in stdin.readline().split()]

for candy in candies:
    eaten = 0

    for i in range(n):
        if eaten >= candy:
            break

        if cows[i] > eaten:
            eat = min(cows[i], candy) - eaten
            cows[i] += eat
            eaten += eat

stdout.write("\n".join(map(str, cows)))

'''
- Process one candy cane at a time, then cows in order.
- Track one state variable: how much of the current cane has already been eaten.
- Avoid unit-by-unit simulation; compute the amount eaten directly.
- Stop processing cows once the whole candy cane is gone.
- A nested loop does not necessarily imply O(NM) total if the inner loop often terminates early and you can bound how many meaningful iterations occur overall.
'''

'''
from sys import stdin, stdout

n, m = map(int, stdin.readline().split())

cows = [int(i) for i in stdin.readline().split()]
candies = [int(i) for i in stdin.readline().split()]

height_diff = [0] * m

for c in cows:
    for i, candy in enumerate(candies):
        change = height_diff[i]
        while change <= c and candy > 0:
            change += 1
            candy -= 1
  
        c += change - height_diff[i]
        height_diff[i] = change

stdout.write(f"{"\n".join(map(str, cows))}")

'''