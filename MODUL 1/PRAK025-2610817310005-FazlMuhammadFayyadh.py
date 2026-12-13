import math
putaran = 5
jarak = 14
keliling = jarak / putaran
jari_jari = keliling / (2 * math.pi)
print("Diketahui : Pak Dengklek mengelilingi taman =", putaran)
print("Putaran")
print("Jarak tempuh Pak Dengklek =", jarak, "Kilometer") 
print("Jawaban : Jari-jari taman yang dikelilingi Pak Dengklek adalah", round(jari_jari, 2), "Kilometer")