read = open("shell.in")
lines = read.readlines()
n = int(lines[0])
steps = [tuple(map(int, line.split())) for line in lines[1:]]
correct = [0, 0, 0]

for i in range(1, 4):
    p = i
    for j, (a, b, g) in enumerate(steps):
        p = b if p == a else a if p == b else p
        if p == g:
            correct[i - 1] += 1


print(max(correct), file=open("shell.out", "w"))
