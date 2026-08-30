with open("censor.in", "r") as read:
    s = read.readline().strip()
    t = read.readline().strip()

stack = []
t_list = list(t)
m = len(t)

for c in s:
    stack.append(c)

    if (
        len(stack) >= m
        and stack[-1] == t[-1]
        and stack[-m:] == t_list
    ):
        del stack[-m:]

with open("censor.out", "w") as write:
    write.write("".join(stack))