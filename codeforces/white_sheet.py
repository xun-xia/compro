from sys import stdin, stdout

w = list(map(int, stdin.readline().split()))
b1 = list(map(int, stdin.readline().split()))
b2 = list(map(int, stdin.readline().split()))

def area(r):
    return (r[2] - r[0]) * (r[3] - r[1])

def intersect(a, b):
    x1 = max(a[0], b[0])
    y1 = max(a[1], b[1])
    x2 = min(a[2], b[2])
    y2 = min(a[3], b[3])

    if x1 >= x2 or y1 >= y2:
        return [0, 0, 0, 0]

    return [x1, y1, x2, y2]

covered1 = intersect(w, b1)
covered2 = intersect(w, b2)
covered_both = intersect(covered1, covered2)

covered_area = area(covered1) + area(covered2) - area(covered_both)

if covered_area < area(w):
    stdout.write("YES\n")
else:
    stdout.write("NO\n")