# https://usaco.org/index.php?page=viewproblem2&cpid=1396
# 9/5/2026
# deceptive
N, M = map(int, input().split())
S = list(input())
cap = [int(x) for x in input().split()]
cur = [i for i in cap]
 
for t in range(M):
    for i in range(N):
        if cur[i] > 0:
            cur[i] -= 1
            cur[(i + (1 if S[i] == 'R' else -1) + N) % N] += 1
    for i in range(N):
        cur[i] = min(cur[i], cap[i])
 
print(sum(cur))

'''
n, m = map(int, stdin.readline().split())

dir = stdin.readline().strip().split()
cap = map(int, stdin.readline().strip().split())
total = sum(cap)

for i in range(m):
    j = 0
    
    if dir[i] == "R" and i < m:
        j = i + 1
    elif dir[i] == "L":
        j = i - 1
    
    if dir[i] == dir[j]:
        if 


stdout.write(f"{total}\n")
'''