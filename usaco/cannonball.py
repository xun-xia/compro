# https://usaco.org/index.php?cpid=1372&page=viewproblem2
from sys import stdin, stdout

n, s = map(int, stdin.readline().split())
locations = [tuple(map(int, line.split())) for line in stdin.readlines()]

dir = 1
pos = s - 1
power = 1

seen = set()
broken = set()

while 0 <= pos < n:
    state = (pos, power, dir)

    if state in seen:
        break

    seen.add(state)
    
    type, val = locations[pos]

    if type == 0:
        power += val
        dir *= -1
    else:
        if power >= val:
            broken.add(pos)

    pos += dir * power


stdout.write(f"{len(broken)}\n")