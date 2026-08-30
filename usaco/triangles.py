with open("triangles.in", "r") as read:
    lines = read.readlines()
    n = int(lines[0])
    posts = [tuple(map(int, line.split())) for line in lines[1:]]

max_area = 0

for a in posts:
    max_height = 0
    max_width = 0

    for b in posts:
        if a[1] == b[1]:
            max_width = max(max_width, abs(a[0] - b[0]))
        elif a[0] == b[0]:
            max_height = max(max_height, abs(a[1] - b[1]))

    max_area = max(max_area, max_width * max_height)

with open("triangles.out", "w") as write:
    print(max_area, file=write)
