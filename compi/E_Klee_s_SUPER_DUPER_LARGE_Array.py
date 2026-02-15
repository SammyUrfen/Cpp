t = int(input())

for _ in range(t):
    n,f = map(int, input().split())
    l=f+n-1
    ind = n//2
    mid = ind+f-1
    diff = 0
    diff1 = 0

    for i in range(mid,l+1):
        lsum = (ind*(f+i))/2
        rsum = ((n-ind)*((i+1)+l))/2

        if lsum < rsum:
            diff = (rsum-lsum)
            ind += 1
        else:
            diff1 = (lsum-rsum)
            break
    
    print(int(min(diff,diff1)))
