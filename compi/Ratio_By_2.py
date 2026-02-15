def check(a,b):
    i = 0
    while 2*a>b:
        i += 1
        a -= 1
        
    return i

t = int(input())
for  _ in range(t):
    x,y = map(int, input().split())
    i = 0
    if y>=x:
        a = check(x,y)
    else:
        a = check(y,x)
    print(a)
