
angka = list(map(int, input().split()))

if len(angka) == 1:
    print(angka[0])
elif len(angka) == 2:
    a, b = angka
    if a > b:
        a, b = b, a
    print(a, b)
elif len(angka) == 3:
    a, b, c = angka

    if a > b:
        a, b = b, a
    if a > c:
        a, c = c, a
    if b > c:
        b, c = c, b

    print(a, b, c)