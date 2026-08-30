with open("shell.in", "r") as read:
    lines = read.readlines()

correct = [0, 0, 0]

for i in range(1, 4):
    pebble = i
    for line in lines[1:]:
        a, b, g = map(int, line.strip().split())
        pebble = a if pebble == b else b if pebble == a else pebble

        if pebble == g:
            correct[i - 1] += 1

with open("shell.out", "w") as write:
    print(max(correct), file=write)
