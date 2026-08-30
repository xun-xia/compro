with open("billboard.in", "r") as read:
    lx1, ly1, lx2, ly2 = [int(n) for n in read.readline().strip().split()]
    cx1, cy1, cx2, cy2 = [int(n) for n in read.readline().split()]

area = (lx1 - lx2) * (ly1 - ly2)

left_covered = cx1 <= lx1 < cx2 and cy1 <= ly1 and cy2 >= ly2
right_covered = cx1 < lx2 <= cx2 and cy1 <= ly1 and cy2 >= ly2
top_covered = cy1 < ly2 <= cy2 and cx1 <= lx1 and cx2 >= lx2
bottom_covered = cy1 <= ly1 < cy2 and cx1 <= lx1 and cx2 >= lx2

if left_covered:
    area = (lx2 - cx2) * (ly2 - ly1)
elif right_covered:
    area = (cx1 - lx1) * (ly2 - ly1)
elif bottom_covered:
    area = (lx2 - lx1) * (ly2 - cy2)
elif top_covered:
    area = (lx2 - lx1) * (cy1 - ly1)

with open("billboard.out", "w") as write:
    print(area, file=write)