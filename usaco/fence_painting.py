lines = open("paint.in", "r").readlines()
a, b = [int(n) for n in lines[0].strip().split()]
c, d = [int(n) for n in lines[1].strip().split()]

def dif(l1: list, l2: list) -> int:
    if l2[0] - l1[1] > 1:
        return l2[0] - l1[1]
    elif l1[0] - l2[1] > 1:
        return l1[0] - l2[1]
    else:
        return 0

space = dif([a, b], [c, d])

if space > 0:
    print(f"{max(a, b, c, d) - min(a, b, c, d) - space}", file=open("paint.out", "w"))
else:
    print(f"{max(a, b, c, d) - min(a, b, c, d)}", file=open("paint.out", "w"))