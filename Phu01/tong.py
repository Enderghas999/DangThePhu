n = int(input())
a = list(map(int, input().split()))

tong = sum(a)
maxv = a[0]

for x in a:
    if x > maxv:
        maxv = x

print(tong, maxv,)
