# https://usaco.org/index.php?page=viewproblem2&cpid=1012
with open("breedflip.in", "r") as read:
    n = int(read.readline())
    a = read.readline().rstrip()
    b = read.readline().rstrip()

flips = 0

i = 0
while i < n:
    if a[i] == b[i]:
        i += 1
    else:
        flips += 1
        while i < n and a[i] != b[i]:
           i += 1

with open("breedflip.out", "w") as write:
    print(flips, file=write)
    