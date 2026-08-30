# https://usaco.org/index.php?page=viewproblem2&cpid=893
with open("guess.in", "r") as ifile:
    n = int(ifile.readline())
    animals = []

    for _ in range(n):
        line = ifile.readline().strip().split()
        animals.append(set(line[2:]))

answer = 0
for i in range(n):
    for j in range(i+1, n):
        shared = len(animals[i] & animals[j])
        answer = max(answer, shared + 1)

with open("guess.out", "w") as ofile:
    ofile.write(f"{answer}\n")
