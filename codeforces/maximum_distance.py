from sys import stdin, stdout

input = stdin.readlines()

n = int(input[0].strip())
xn = [int(x) for x in input[1].split()]
yn = [int(y) for y in input[2].split()]

max_distance = 0

for i in range(0, n):
    for j in range(i+1, n):
        cur = (xn[i] - xn[j]) ** 2 + (yn[i] - yn[j]) ** 2
        
        if cur > max_distance:
            max_distance = cur

stdout.write(f"{max_distance}\n")