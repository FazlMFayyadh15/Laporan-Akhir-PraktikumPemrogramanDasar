import math
alas = 5
tinggi = 12
sisi_A = tinggi 
sisi_C = alas
sisi_B = math.sqrt(alas**2 + tinggi**2)
keliling = sisi_A + sisi_B + sisi_C 
luas = 0.5 * alas * tinggi
print("Diketahui : Alas =", alas, "cm") 
print("Tinggi =", tinggi, "cm")
print("Jawab : Sisi A =", int(sisi_A), "cm") 
print("Sisi B =", int(sisi_B), "cm")
print("Sisi C =", int(sisi_C), "cm") 
print("Keliling =", int(keliling), "cm")
print("Luas =", int(luas), "cm2")