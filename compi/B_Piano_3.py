n = int(input())
l = []
r = []
for _ in range(n):
    a,s = input().split(" ")
    a = int(a)
    if s == "R":
        r.append(a)
    else:
        l.append(a)

fatigue = 0

n1 = len(l)
n2 = len(r)
for i in range(n1 -1):
    fatigue += abs(l[i+1] - l[i])
for i in range(n2 -1):
    fatigue += abs(r[i+1] - r[i])

print(fatigue)