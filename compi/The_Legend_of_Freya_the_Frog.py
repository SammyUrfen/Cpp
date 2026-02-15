import math

t = int(input())
for _ in range(t):
    x,y,k = map(int,input().split())
    a = math.ceil(x/k)
    b = math.ceil(y/k)
    if a>b:
        print(2*a - 1)
    else:
        print(2*b)