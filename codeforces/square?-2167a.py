# https://codeforces.com/problemset/problem/2167/A; 800
from sys import stdin, stdout

N = int(stdin.readline())

for _ in range(N):
    a, b, c, d = map(int, stdin.readline().split())
    stdout.write(f"{"YES" if a == b == c == d else "NO"}\n")
