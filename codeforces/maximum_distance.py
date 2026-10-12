# https://codeforces.com/gym/102951/problem/A
from sys import stdin, stdout

n = int(stdin.readline().strip())
X = [int(x) for x in stdin.readline().split()]
Y = [int(y) for y in stdin.readline().split()]

max_dist = 0

for i in range(n):
    for j in range(i+1, n):
        dist = (X[i] - X[j]) ** 2 + (Y[i] - Y[j]) ** 2
        
        max_dist = max(max_dist, dist)

stdout.write(f"{max_dist}\n")
