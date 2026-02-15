from collections import Counter

t = int(input())

for _ in range(t):
    n = int(input())
    l = list(map(int, input().split()))
    max = 1
    dup = []
    i = 0
    zero = 0
    x = 0
    for ele, count in Counter(l).items():
        if count> max and ele != 0:
            num = i
            max = count
        if count > 1 and ele!=0:
            dup.append(count)
            i += 1
        elif ele == 0:
            zero = count
        elif ele != 0:
            x = 1
        

    sum = 0
    if len(dup) > 0:
        dup[num] = max + zero
        for count in dup:
            sum += (count*(count-1))/2
    else:
        sum+=((zero+x)*(zero+x-1))/2

    print(int(sum))
