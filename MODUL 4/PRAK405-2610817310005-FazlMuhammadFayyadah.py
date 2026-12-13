a, b = map(int, input().split())
 
pasangan = []
if a <= b:
    # angka pertama naik, angka kedua turun
    for i in range(b - a + 1):
        pasangan.append(f"{a + i} {b - i}")
else:
    # angka pertama turun, angka kedua naik
    for i in range(a - b + 1):
        pasangan.append(f"{a - i} {b + i}")
 
print(" - ".join(pasangan))