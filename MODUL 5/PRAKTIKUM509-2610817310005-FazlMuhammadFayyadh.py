def Biodata(tahunLahir, Nama, Asal):
    tahun_sekarang = 2020
    print("Perkenalkan Nama Saya :", Nama)
    print("Umur Saya :", tahun_sekarang - tahunLahir)
    print("Saya Adalah Angkatan :", tahun_sekarang)
    print("Asal Saya dari :", Asal)


tahunLahir = int(input())
A = input().strip()
B = input().strip()
Biodata(tahunLahir, A, B)