with open("billboard.in") as f:
    b1 = list(map(int, f.readline().split()))
    b2 = list(map(int, f.readline().split()))
    truck = list(map(int, f.readline().split()))

def area(rect):
    x1, y1, x2, y2 = rect
    return (x2 - x1) * (y2 - y1)

def overlap(a, b):
    ax1, ay1, ax2, ay2 = a
    bx1, by1, bx2, by2 = b

    left = max(ax1, bx1)
    right = min(ax2, bx2)
    bottom = max(ay1, by1)
    top = min(ay2, by2)

    if right > left and top > bottom:
        return (right - left) * (top - bottom)
    return 0

with open("billboard.out", "w") as f:
    f.write(str(area(b1) + area(b2) - overlap(b1, truck) - overlap(b2, truck)) + "\n")