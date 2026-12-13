FAZL_MUHAMMAD_FAYYADH = "FAZL MUHAMMAD FAYYADH"
while True:
    print("Pilih program")
    print("1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    pilihan = int(input("Masukkan Pilihan : "))
 
    if pilihan == 5:
        print(f"Terimakasih, telah menggunakan kalkulator {FAZL_MUHAMMAD_FAYYADH}")
        break
    elif pilihan < 1 or pilihan > 4:
        print("Input anda salah, silahkan coba lagi")
        continue
 
    n1 = float(input("Masukkan nilai pertama : "))
    n2 = float(input("Masukkan nilai kedua : "))
 
    if pilihan == 1:
        nama, hasil = "penjumlahan", n1 + n2
    elif pilihan == 2:
        nama, hasil = "pengurangan", n1 - n2
    elif pilihan == 3:
        nama, hasil = "perkalian", n1 * n2
    else:
        if n2 == 0:
            print("Pembagian dengan nol tidak dapat dilakukan")
            continue
        nama, hasil = "pembagian", n1 / n2
 
    print(f"Hasil {nama} antara {n1:.2f} dengan {n2:.2f} adalah {hasil:.2f}")