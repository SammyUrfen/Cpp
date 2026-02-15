def luck(n):
    while n != 0:
        if n % 10 != 4 and n % 10 != 7:
            return 0
        n = n // 10
    return 1

def generate(n):
    a = 1
    if luck(n) == 1:
        return 1
    a = 0
    while n != 0:
        if luck(n) == 1:
            return 1
        a += 2
        n = n // a
    return 0

def main():
    t = int(input())
    for _ in range(t):
        n = int(input())
        if generate(n) == 1:
            print("YES")
        else:
            print("NO")

if __name__ == "__main__":
    main()