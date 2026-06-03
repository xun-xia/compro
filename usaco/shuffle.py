lines = open("shuffle.in", "r").readlines()
n = int(lines[0].strip())
ids = lines[2].strip().split()
pairs = {}

for i, num in enumerate(lines[1].strip().split()):
        pairs[int(num)] = int(ids[i])

print("\n".join([str(a[1]) for a in sorted(pairs.items(), key=lambda x: x[0])]), file=open("shuffle.out", "w"))