t = int(input())

for _ in range(t):
    n = int(input())
    s = input()
    a = n**0.5
    con = True
    if (a == int(a)):
        a = int(a)
        for i in range(a):
            if s[i] == "0":
                print("No")
                con = False
        for i in range(n-a, n):
            if s[i] == "0":
                print("No")
                con = False
        for x in range(a, n-a):
            num = s[x]
            if (x+1)%a == 1 or (x+1)%a==0:
                if num== "0":
                    print("No")
                    con = False
            elif num == "1":
                print("No")
                con = False
        if con == False:
            print("No")
            break
        print("Yes")

    else:
        print("No")