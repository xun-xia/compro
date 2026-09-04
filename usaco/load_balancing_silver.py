# https://usaco.org/index.php?page=viewproblem2&cpid=619
cows = []

with open("balancing.in", "r") as fr:
    n = int(fr.readline())
    possible_b = set()

    for _ in range(n):
        x, y = map(int, fr.readline().split())
        cows.append((x, y))
        possible_b.add(y + 1)

ans = n

cows.sort()

for b in possible_b:
    upper_left = 0
    lower_left = 0
    upper_right = 0
    lower_right = 0

    for _, y in cows:
        if y > b:
            upper_right += 1
        else:
            lower_right += 1

    i = 0

    while i < n:
        x = cows[i][0]

        while i < n and cows[i][0] == x:
            _, y = cows[i]

            if y > b:
                upper_right -= 1
                upper_left += 1
            else:
                lower_right -= 1
                lower_left += 1

            i += 1

        current = max(upper_left, upper_right, lower_left, lower_right)

        ans = min(ans, current)


with open("balancing.out", "w") as fw:
    fw.write(f"{ans}")
