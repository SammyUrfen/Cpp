from random import randint

t = int(input())
for _ in range(t):
    n = int(input())
    truth = [False]*n
    i=1
    while True:
        a = randint(1,n)
        if truth[a-1] == False and a!=i:
            truth[a-1] = True
            print(a, end=" ")
            i+=1
            if i==n+1:
                break
    print()
        