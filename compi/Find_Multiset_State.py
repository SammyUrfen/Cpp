t = int(input())

for _ in range(t):
    n, k = map(int, input().split())
    a = list(map(int, input().split()))
    for i in range(k):
        index = [0, 0]
        min = a[0+i]
        max = a[-1]
        
        a[0+i] = 0
        a[-1] = 0

        a.append(min+max)
    
    for i in a:
        if i != 0:
            print(i, end=" ")
    print()
    

        
