import math
t = int(input())
for _ in range(t):
    n = int(input())
    arr = list(map(int, input().split()))
    arr.sort()
    for i in range(n):
        for j in range(n-2,i,-1):
            if (arr[i] + arr[j])%2==0 and arr[i]>0 and arr[j]>0:
                arr.append((arr[i] + arr[j])//2)
                arr[i] = 0
                arr[j] = 0
        
    print(arr)