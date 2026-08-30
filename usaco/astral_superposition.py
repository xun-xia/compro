from sys import stdin, stdout

t = int(stdin.readline())

def solve():
    n, a, b = map(int, stdin.readline().split())

    image = [list(stdin.readline().strip()) for _ in range(n)]
    stars = [[0] * n for _ in range(n)]

    for r in range(n):
        for c in range(n):
            if image[r][c] == "B":
                rs = r - b
                cs = c - a

                if not (0 <= rs < n and 0 <= cs < n):
                    return -1

                stars[r][c] = 1
                stars[rs][cs] = 1

    for r in range(n):
        for c in range(n):
            if image[r][c] == "W":
                if stars[r][c] == 1:
                    return -1

            elif image[r][c] == "G":
                if stars[r][c] == 1:
                    continue

                rs = r - b
                cs = c - a

                if 0 <= rs < n and 0 <= cs < n and stars[rs][cs] == 1:
                    continue

                stars[r][c] = 1

    return sum(sum(row) for row in stars)


for _ in range(t):
    stdout.write(f"{solve()}\n")
