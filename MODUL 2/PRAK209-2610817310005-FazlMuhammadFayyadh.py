import math

a = int(input())
b = int(input())

if a < b:
    alas = math.sqrt(b * b - a * a)
    tinggi = a
else:
    alas = math.sqrt(a * a - b * b)
    tinggi = b

sisi_miring = max(a, b)

keliling = alas + tinggi + sisi_miring
luas = 0.5 * alas * tinggi

print(f"Alas = {alas:.0f} cm")
print(f"Tinggi = {tinggi:.0f} cm")
print(f"Keliling = {keliling:.0f} cm")
print(f"Luas = {luas:.0f} cm^2")