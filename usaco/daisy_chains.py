from sys import stdin, stdout

n = int(stdin.readline())
photos = [int(i) for i in stdin.readline().strip().split()]

average_photos = len(photos)

for i in range(n):
    cur_sum = 0
    for j in range(i, n):
        cur_sum += photos[j]
        if i == j:
            continue
              
        part = photos[i:j+1]
        
        if cur_sum / (j - i + 1) in part:
            average_photos += 1

stdout.write(f"{average_photos}\n")