judul_buku = input("Masukkan judul buku: ")
lama_pinjam = int(input("Lama peminjaman (dalam hari): "))

batas_hari = 7

if lama_pinjam <= batas_hari:
    hari_telat = 0
    total_denda = 0
    status = "Tepat Waktu"
elif lama_pinjam <= 10:
    hari_telat = lama_pinjam - batas_hari
    total_denda = hari_telat * 1000
    status = "Terlambat Ringan"
else:
    hari_telat = lama_pinjam - batas_hari
    total_denda = hari_telat * 2500
    status = "Terlambat Berat (Akun Dibekukan Sementara)"

print("\n--- Struk Pengembalian Buku ---")
print(f"Judul Buku   : {judul_buku}")
print(f"Status       : {status}")
print(f"Keterlambatan: {hari_telat} hari")
print(f"Total Denda  : Rp {total_denda:,}")
