a,b = map(int,input().split())
x = abs(a-b)
if x == 0:
    print(1)
elif x%2 == 0:
    print(3)
else:
    print(2)