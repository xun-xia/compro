# https://usaco.org/index.php?page=viewproblem2&cpid=616
with open("cbarn.in", "r") as read:
    n = int(read.readline())
    R = [int(n) for n in read.readlines()]

ans = 10**18

for start in range(n):
    total = 0
    for dist in range(n):
        room = (start + dist) % n
        total += R[room] * dist

    ans = min(ans, total)

with open("cbarn.out", "w") as write:
    write.write(str(ans) + "\n")