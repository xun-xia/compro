with open("square.in", "r") as read:
    x1, y1, x2, y2 = map(int, read.readline().split())
    x3, y3, x4, y4 = map(int, read.readline().split())

width = max(x2, x4) - min(x1, x3)
height = max(y2, y4) - min(y1, y3)

side = max(width, height)

with open("square.out", "w") as write:
    print(side * side, file=write)