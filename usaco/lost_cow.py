john, bessie = [int(n) for n in open("lostcow.in", "r").readline().strip().split()]
distance = 0
pfactor = 0
factor = 1

while distance <= 9 * abs(john - bessie):
    distance += abs(pfactor - factor)
    pposition = john + pfactor
    position = john + factor
    
    if min(pposition, position) <= bessie <= max(pposition, position):
        print(distance - abs(position - bessie), file=open("lostcow.out", "w"))
        break
        
    pfactor = factor
    factor *= -2
