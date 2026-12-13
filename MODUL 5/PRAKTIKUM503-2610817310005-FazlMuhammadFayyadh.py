def mutlak(angka):
    if angka < 0:
        return -angka
    return angka


def hitung(nilai1, nilai2):
    return mutlak(nilai1 - nilai2)


# Input: x1 y1 x2 y2 (a = x1, c = y1, b = x2, d = y2)
a, c, b, d = map(int, input().split())
Hasil = hitung(a, b) + hitung(c, d)
print(mutlak(Hasil))