with open("promote.in", "r") as f:
    bronze = list(map(int, f.readline().split()))
    silver = list(map(int, f.readline().split()))
    gold = list(map(int, f.readline().split()))
    platinum = list(map(int, f.readline().split()))

gold_to_platinum = platinum[1] - platinum[0]
silver_to_gold = gold[1] - gold[0] + gold_to_platinum
bronze_to_silver = silver[1] - silver[0] + silver_to_gold

with open("promote.out", "w") as f:
    f.write(str(bronze_to_silver) + "\n")
    f.write(str(silver_to_gold) + "\n")
    f.write(str(gold_to_platinum) + "\n")