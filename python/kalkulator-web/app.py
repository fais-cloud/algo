from flask import Flask, render_template, request

app = Flask(__name__)

@app.route('/', methods=['GET', 'POST'])
def index():
    hasil = None
    kategori_pilih = None
    rumus_pilih = None
    
    if request.method == 'POST':
        kategori_pilih = request.form.get('kategori')
        rumus_pilih = request.form.get('rumus')
        
        try:
            # --- KATEGORI 1: BANGUN DATAR ---
            if kategori_pilih == '1':
                if rumus_pilih == 'persegi':
                    sisi = float(request.form.get('sisi', 0))
                    luas = round(sisi**2, 2)
                    hasil = f"Luas Persegi: {luas} cm²"
                elif rumus_pilih == 'persegi_panjang':
                    panjang = float(request.form.get('panjang', 0))
                    lebar = float(request.form.get('lebar', 0))
                    luas = round(panjang * lebar, 2)
                    hasil = f"Luas Persegi Panjang: {luas} cm²"
                elif rumus_pilih == 'segitiga':
                    alas = float(request.form.get('alas', 0))
                    tinggi = float(request.form.get('tinggi', 0))
                    luas = round((1 / 2) * alas * tinggi, 2)
                    hasil = f"Luas Segitiga: {luas} cm²"

            # --- KATEGORI 2: BANGUN RUANG ---
            elif kategori_pilih == '2':
                if rumus_pilih == 'kubus':
                    sisi = float(request.form.get('sisi_kubus', 0))
                    volume = round(sisi**3, 2)
                    hasil = f"Volume Kubus: {volume} cm³"
                elif rumus_pilih == 'balok':
                    panjang = float(request.form.get('panjang_balok', 0))
                    lebar = float(request.form.get('lebar_balok', 0))
                    tinggi = float(request.form.get('tinggi_balok', 0))
                    volume = round(panjang * lebar * tinggi, 2)
                    hasil = f"Volume Balok: {volume} cm³"
                elif rumus_pilih == 'bola':
                    r = float(request.form.get('jari_jari', 0))
                    volume = round((4 / 3) * 3.14 * (r**3), 2)
                    hasil = f"Volume Bola: {volume} cm³"

            # --- KATEGORI 3: KECEPATAN ---
            elif kategori_pilih == '3':
                if rumus_pilih == 'kecepatan':
                    jarak = float(request.form.get('jarak_k', 0))
                    waktumenit = float(request.form.get('waktu_k', 0))
                    waktu = waktumenit / 60
                    kecepatan = int(jarak / waktu) if waktu > 0 else 0
                    hasil = f"Kecepatan: {kecepatan} km/jam"
                elif rumus_pilih == 'waktu':
                    jarak = float(request.form.get('jarak_w', 0))
                    kecepatan = float(request.form.get('kecepatan_w', 0))
                    waktu = int((jarak / kecepatan) * 60) if kecepatan > 0 else 0
                    hasil = f"Waktu: {waktu} menit"
                elif rumus_pilih == 'jarak':
                    kecepatan = float(request.form.get('kecepatan_j', 0))
                    waktu = float(request.form.get('waktu_j', 0))
                    jarak = round(kecepatan * (waktu / 60), 2)
                    hasil = f"Jarak: {jarak} km"
                    
        except Exception as e:
            hasil = "Terjadi kesalahan input angka!"

    return render_template('index.html', hasil=hasil, kategori=kategori_pilih, rumus=rumus_pilih)

if __name__ == '__main__':
    app.run(debug=True)
