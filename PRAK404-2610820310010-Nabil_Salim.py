while True:
    print("Pilih program")
    print("1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    
    pilihan = int(input("Masukkan Pilihan : "))
    
    if pilihan == 5:
        print("Terimakasih, telah menggunakan kalkulator Nabil Salim")
        break
    elif 1 <= pilihan <= 4:
        n1 = float(input("Masukkan nilai pertama : "))
        n2 = float(input("Masukkan nilai kedua : "))
        
        if pilihan == 1:
            op = "penjumlahan"
            hasil = n1 + n2
        elif pilihan == 2:
            op = "pengurangan"
            hasil = n1 - n2
        elif pilihan == 3:
            op = "perkalian"
            hasil = n1 * n2
        elif pilihan == 4:
            op = "pembagian"
            hasil = n1 / n2 if n2 != 0 else 0
            
        print(f"Hasil {op} antara {n1:.2f} dengan {n2:.2f} adalah {hasil:.2f}\n")
    else:
        print("Input anda salah, silahkan coba lagi\n")