"""
Explanation:
First, the program loops over the prices and replaces the price with the cheapest price for that milk quantity.
Then, it greedily considers deal sizes from largest to smallest over Q and then considers overbuying.
"""

from sys import stdin, stdout

N, Q = map(int, stdin.readline().split())
a = list(map(int, stdin.readline().split()))

limit = min(N, 31)
a = a[:limit]
N = limit

for i in range(1, N):
    a[i] = min(a[i], 2 * a[i-1])

out = []

for _ in range(Q):
    x = int(stdin.readline())

    cost = 0
    ans = 10**30

    for i in reversed(range(N)):
        size = 1 << i
        take = x // size

        cost += take * a[i]
        x -= take * size

        if x > 0:
            ans = min(ans, cost + a[i])
        else:
            ans = min(ans, cost)

    out.append(str(ans))

stdout.write("\n".join(out))