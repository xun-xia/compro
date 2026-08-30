with open("badmilk.in", "r") as fi:
    n, m, d, s = map(int, fi.readline().split())

    drinks = [list(map(int, fi.readline().split())) for _ in range(d)]
    sicks = [list(map(int, fi.readline().split())) for _ in range(s)]


bad_milks = set(range(1, m + 1))
doses = 0

for sick_person, sick_time in sicks:
    milks_before_sick = set()
    
    for person, milk, time in drinks:
        if person == sick_person and time < sick_time:
            milks_before_sick.add(milk)

    bad_milks &= milks_before_sick

for b in bad_milks:
    people = set()

    for person, milk, time in drinks:
        if milk == b:
            people.add(person)

    doses = max(doses, len(people))

with open("badmilk.out", "w") as fo:
    fo.write(f"{doses}\n")
