n = int(input())
k = int(input())

total = 0
for baris in range(1, n + 1):
    suku = [f"({j} * {k})" for j in range(baris, 0, -1)]
    jumlah = k * baris * (baris + 1) // 2
    total += jumlah
    print(" + ".join(suku) + " = " + str(jumlah))

print(total)