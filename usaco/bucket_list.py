# Review
fin = open("blist.in", "r")
fout = open("blist.out", "w")

N = int(fin.readline())
buckets_at_time = [0] * 1001

for _ in range(N):
    s, t, b = map(int, fin.readline().split())

    for time in range(s, t + 1):
        buckets_at_time[time] += b

fout.write(str(max(buckets_at_time)) + "\n")

fin.close()
fout.close()