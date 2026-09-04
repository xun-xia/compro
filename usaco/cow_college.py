# https://usaco.org/index.php?page=viewproblem2&cpid=1251
from sys import stdin, stdout

n = int(stdin.readline())
ts = list(map(int, stdin.readline().split()))

ts.sort()

max_profit = 0
optimized_tuition = 0

for i in range(n):
    tuition = ts[i]
    profit = tuition * (n - i)

    if profit > max_profit:
        max_profit = profit
        optimized_tuition = tuition

stdout.write(f"{max_profit} {optimized_tuition}\n")

# from sys import stdin, stdout

# n = int(stdin.readline())
# ts = [int(t) for t in stdin.readline().split()]
# tmin = min(ts)
# tmax = max(ts)

# max_profit = 0
# optimized_tuition = 0

# for m in range(tmin, tmax+1):
#     profit = 0
    
#     for t in ts:
#         if t >= m:
#             profit += m

#     if profit > max_profit:
#         max_profit = profit
#         optimized_tuition = m

# stdout.write(f"{max_profit} {optimized_tuition}\n")
