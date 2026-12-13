nilai = list(map(int, input().split()))

nilai.sort()

print("Nilai urut :", nilai)
print("Tertinggi :", max(nilai))
print("Terendah :", min(nilai))
print("Rata-rata :", f"{sum(nilai) / len(nilai):.2f}")