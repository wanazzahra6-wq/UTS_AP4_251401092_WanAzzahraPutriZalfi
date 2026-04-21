#include <iostream>
using namespace std;

int main() {
    // Tampilan awal program
    cout << "===============================\n";
    cout << "SELAMAT DATANG DI Billy JAYA CELL\n";
    cout << "SIMULATOR KREDIT HP\n";
    cout << "===============================\n";

    // Deklarasi variabel
    long long harga, dp, minimal_dp, pokok;
    int persentase_dp, tenor, kategori;
    double bunga;
    long long admin;

    // Input harga HP
    cout << "Masukkan Harga HP (minimal Rp 1.000.000): ";
    cin >> harga;
    if (harga < 1000000) { // Validasi harga minimal
        cout << "Error: Harga HP terlalu murah untuk dikredit.\n";
        return 0;
    }

    // Input DP
    cout << "Masukkan Uang Muka (DP): ";
    cin >> dp;
    minimal_dp = harga * 25 / 100; // Hitung minimal DP
    if (dp < minimal_dp) { // Validasi DP minimal
        cout << "Maaf, DP minimal adalah Rp " << minimal_dp << ". Pengajuan kredit ditolak.\n";
        return 0;
    }

    // Hitung persentase DP
    persentase_dp = (int)((dp * 100) / harga);

    // Tentukan kategori bunga & admin berdasarkan persentase DP
    if (persentase_dp >= 25 && persentase_dp <= 40) {
        bunga = 2.5; admin = 50000;
        cout << "\n--- ANALISIS KREDIT ANDA ---\n";
        cout << "Harga Barang    : Rp " << harga << endl;
        cout << "Uang Muka (DP)  : Rp " << dp << " (" << persentase_dp << "%)\n";
        cout << "Kategori DP     : DP 25% - 40%\n";
        cout << "Suku Bunga      : 2.5% per bulan\n";
        cout << "Biaya Admin     : Rp 50000\n";
    } else if (persentase_dp >= 41 && persentase_dp <= 60) {
        bunga = 1.5; admin = 0;
        cout << "\n--- ANALISIS KREDIT ANDA ---\n";
        cout << "Harga Barang    : Rp " << harga << endl;
        cout << "Uang Muka (DP)  : Rp " << dp << " (" << persentase_dp << "%)\n";
        cout << "Kategori DP     : DP 41% - 60%\n";
        cout << "Suku Bunga      : 1.5% per bulan\n";
        cout << "Biaya Admin     : Rp 0\n";
    } else if (persentase_dp >= 61 && persentase_dp <= 99) {
        bunga = 0.5; admin = 0;
        cout << "\n--- ANALISIS KREDIT ANDA ---\n";
        cout << "Harga Barang    : Rp " << harga << endl;
        cout << "Uang Muka (DP)  : Rp " << dp << " (" << persentase_dp << "%)\n";
        cout << "Kategori DP     : DP 61% - 99%\n";
        cout << "Suku Bunga      : 0.5% per bulan\n";
        cout << "Biaya Admin     : Rp 0\n";
    } else {
        bunga = 0; admin = 0;
        cout << "\n--- ANALISIS KREDIT ANDA ---\n";
        cout << "Harga Barang    : Rp " << harga << endl;
        cout << "Uang Muka (DP)  : Rp " << dp << " (" << persentase_dp << "%)\n";
        cout << "Kategori DP     : DP 100%\n";
        cout << "Suku Bunga      : 0% per bulan\n";
        cout << "Biaya Admin     : Rp 0\n";
    }

    // Input tenor dengan validasi (harus kelipatan 3)
    do {
        cout << "\nMasukkan Tenor (bulan, kelipatan 3): ";
        cin >> tenor;
        if (tenor % 3 != 0) {
            cout << "Input tidak valid! Tenor harus kelipatan 3.\n"; // APA
        }
    } while (tenor % 3 != 0);

    // Perhitungan finansial
    pokok = (harga - dp) + admin; // Pokok pinjaman
    long long total_bunga = (long long)(pokok * (bunga / 100) * tenor); // Total bunga
    long long total_pinjam = pokok + total_bunga; // Total pinjaman
    long long angsuran = total_pinjam / tenor; // Angsuran per bulan

    // Output struk simulasi
    cout << "\n--- RINCIAN ANGSURAN ---\n";
    cout << "Pokok Pinjaman  : Rp " << pokok << endl;
    cout << "Total Bunga     : Rp " << total_bunga << endl;
    cout << "Total Pinjaman  : Rp " << total_pinjam << endl;
    cout << "Angsuran/Bulan  : Rp " << angsuran << " (selama " << tenor << " bulan)\n";

    cout << "\n===============================\n";
    cout << "Terima kasih telah berbelanja!\n";
    cout << "===============================\n";

    return 0;
}
