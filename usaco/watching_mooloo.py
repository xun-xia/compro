from sys import stdin, stdout

lines = stdin.readlines()
N, K = [int(n) for n in lines[0].rstrip().split()]
D = [int(n) for n in lines[1].rstrip().split()]

ans = K + 1

for i in range(1, N):
    ans += min(D[i] - D[i - 1], K + 1)

stdout.write(f"{str(ans)}\n")
