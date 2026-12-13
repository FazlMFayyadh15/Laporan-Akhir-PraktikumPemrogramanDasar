def baca():
    while 1:
        for w in input().split():
            if w.lstrip("-").isdigit(): yield int(w)

g = baca()
n = next(g)
print("Matriks A")
A = [[next(g) for _ in range(n)] for _ in range(n)]
print("Matriks B")
B = [[next(g) for _ in range(n)] for _ in range(n)]

print("Matriks AXB")
for a in A:
    print(*[sum(x * y for x, y in zip(a, kol)) for kol in zip(*B)])