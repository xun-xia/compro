with open("in", "r") as read:
    x, y, target = map(int, read.readline().strip().split())

i = 0
maximum = 0
while i <= target // x + 1:
    amount = (x * i) + (y * (target // x - i))
    print(amount)
    if amount <= target:
        maximum = max(amount, maximum)

    i += 1

with open("pails.out", "w") as write:
    print(maximum, file=write)

# class Prev:
    # with open("pails.in", "r") as read:
    #     x, y, target = [int(i) for i in read.readline().strip().split()]
    
    # total_x = target // x
    # total_y = target // y
    # amounts = []
    
    # for i in range(target // x + 1):
    #     for j in range(target // y + 1):
    #         amount = x * i + y * j
            
    #         if amount <= target:
    #             amounts.append(amount)
    
    # with open("pails.out", "w") as write:
    #     print(max(amounts), file=write)