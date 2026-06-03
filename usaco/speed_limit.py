lines = open("speeding.in").readlines()
n, m = map(int, lines[0].split())
road = [list(map(int, lines[i+1].split())) for i in range(n)]
bessie = [list(map(int, lines[n+1+i].split())) for i in range(m)]

max_over = 0
ri, bi = 0, 0
r_rem = road[0][0]
b_rem = bessie[0][0]

while ri < n and bi < m:
    step = min(r_rem, b_rem)
    over = bessie[bi][1] - road[ri][1]
    max_over = max(max_over, over)
    
    r_rem -= step
    b_rem -= step
    if r_rem == 0:
        ri += 1
        if ri < n:
            r_rem = road[ri][0]
    if b_rem == 0:
        bi += 1
        if bi < m:
            b_rem = bessie[bi][0]

print(max(max_over, 0), file=open("speeding.out", "w"))