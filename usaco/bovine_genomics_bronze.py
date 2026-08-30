with open("cownomics.in", "r") as read:
    lines = read.readlines()
    n, m = map(int, lines[0].strip().split())

    spotted_genes = ["".join(seq) for seq in zip(*[line.strip() for line in lines[1:n+1]])]
    plain_genes = ["".join(seq) for seq in zip(*[line.strip() for line in lines[n+1:]])]

unique = 0

for i in range(m):
    if set(spotted_genes[i]).isdisjoint(set(plain_genes[i])):
        unique += 1

with open("cownomics.out", "w") as write:
    print(unique, file=write)