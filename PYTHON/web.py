from flask import Flask

# Membuat aplikasi website Flask
app = Flask(__name__)

# Mengatur alamat utama website (Halaman Beranda)
@app.route("/")
def home():
    return "<h1>Halo Dunia! Ini Website Python Pertama Saya!</h1>"

# Menjalankan website
if __name__ == "__main__":
    app.run(debug=True)
