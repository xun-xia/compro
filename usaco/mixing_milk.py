lines = open("mixmilk.in", "r").readlines()
buckets = [int(line.strip().split()[0]) for line in lines]

result = [int(line.strip().split()[1]) for line in lines]

b = 0
for _ in range(100):
    next = b + 1 if b < 2 else 0
    if buckets[next] >= result[b] + result[next]:
        result[next] += result[b]
        result[b] = 0
    elif result[b] + result[next] >= buckets[next]:
        result[b] -= buckets[next] - result[next]
        result[next] = buckets[next]
        
    b = b + 1 if b < 2 else 0
    
print("\n".join(map(str, result)), file=open("mixmilk.out", "w"))
        
