# 📚 Perpus 21 — Aplikasi Manajemen Perpustakaan 21

> **Projek ASAS (Asesmen Sumatif Akhir Semester) Ganjil** — Konsentrasi Keahlian Rekayasa Perangkat Lunak (Fase E PPLG)

**Perpus 21** adalah aplikasi berbasis *console/terminal* yang dikembangkan menggunakan bahasa pemrograman **C** untuk membantu pengelolaan data koleksi buku serta transaksi peminjaman dan pengembalian buku pada perpustakaan mini.

## Identitas Siswa
- **Nama Lengkap:** Raden Mufatsa Sachenka Ariyanto
- **Kelas:** X PPLG
- **No. Absen:** 27

---

## 1. Deskripsi Aplikasi

Aplikasi **Perpus 21** dirancang untuk mempermudah petugas maupun anggota perpustakaan dalam mencatat dan memantau ketersediaan buku secara terstruktur menggunakan penyimpanan berbasis array *struct* di dalam memori program.

### Fitur Utama:

* **Tambah Data Buku (Menu 1):** Menyimpan data buku baru (ID Buku, Judul, Penulis) dengan kapasitas rak hingga 10 buku dan status awal otomatis **`Tersedia`**.

* **Edit Data Buku (Menu 2):** Memperbarui informasi judul dan penulis buku berdasarkan ID Buku tanpa mengubah status peminjamannya.

* **Hapus Data Buku (Menu 3):** Menghapus data buku dari daftar dengan validasi agar buku yang berstatus **`Dipinjam`** tidak dapat dihapus sebelum dikembalikan.

* **Lihat Daftar Buku (Menu 4):** Menampilkan seluruh koleksi buku yang tersimpan beserta status ketersediaannya secara real-time.

* **Pinjam Buku (Menu 5):** Mencatat peminjaman buku berstatus **`Tersedia`** dan otomatis mengubah statusnya menjadi **`Dipinjam`**.

* **Kembalikan Buku (Menu 6):** Memproses pengembalian buku berstatus **`Dipinjam`** dan mengembalikan statusnya menjadi **`Tersedia`**.

* **Keluar Aplikasi (Menu 0):** Mengakhiri sesi dan menutup program dengan aman.

---

## 2. Use Case Diagram

Diagram berikut menggambarkan interaksi antara aktor (**Pengguna**) dengan seluruh fitur serta kondisi validasi (`<<include>>` dan `<<extend>>`) di dalam sistem **Perpus 21**:

![Use Case Diagram Perpus 21](assets/use-case-diagram.png)

> *Catatan: Sesuaikan nama file gambar di atas (misalnya `assets/use-case-diagram.png`) dengan lokasi file hasil ekspor diagram draw.io di repositori GitHub kamu.*

### Ringkasan Aktor & Relasi:

* **Aktor:** Pengguna (Petugas / Anggota).

* **Relasi `<<include>>`:** Proses pencarian buku berdasarkan ID serta validasi status buku sebelum eksekusi fitur tertentu.

* **Relasi `<<extend>>`:** Penanganan kondisi khusus seperti kapasitas rak penuh, data kosong, ID tidak ditemukan, buku sedang dipinjam, atau pilihan menu tidak valid.

---

## 3. Rancangan UI (Mockup)

Berikut adalah rancangan antarmuka (*mockup*) untuk setiap tampilan layar aplikasi **Perpus 21**:

| Layar | Tampilan Mockup | 
| ----- | ----- | 
| **1. Halaman Utama (Menu)** | ![Mockup Menu Utama](assets/ui-menu-utama.png) | 
| **2. Tambah Data Buku** | ![Mockup Tambah Buku](assets/ui-tambah-buku.png) | 
| **3. Ubah Data Buku** | ![Mockup Ubah Buku](assets/ui-ubah-buku.png) | 
| **4. Hapus Data Buku** | ![Mockup Hapus Buku](assets/ui-hapus-buku.png) | 
| **5. Fitur Peminjaman & Pengembalian** | ![Mockup Pinjam Kembali](assets/ui-pinjam-kembali.png) | 

---

## 4. Cara Menjalankan Aplikasi

### Prasyarat

* Compiler bahasa C (**GCC / MinGW**).

* Terminal / Command Prompt / IDE (seperti Visual Studio Code atau Code::Blocks).

### Langkah Kompilasi & Eksekusi

1. **Clone atau unduh repositori ini:**

   ```bash
   git clone https://github.com/username-kamu/nama-repo-perpus21.git
   cd nama-repo-perpus21
   ```

2. **Compile file source code C:**

   ```bash
   gcc main.c -o perpus21
   ```

   *(Ganti `main.c` sesuai dengan nama file `.c` kamu).*

3. **Jalankan program:**

   * **Windows (CMD / PowerShell):**

     ```bash
     perpus21.exe
     ```

   * **Linux / macOS / Git Bash:**

     ```bash
     ./perpus21
     ```

---

## 5. Cara Menggunakan Setiap Fitur

### A. Menu Utama

Saat aplikasi dijalankan, sistem menampilkan 7 pilihan menu utama. Masukkan angka menu (`0`–`6`) lalu tekan **Enter**.

![Screenshot Menu Utama](assets/ss-menu-utama.png)

### B. Tambah Buku (`Menu 1`)

1. Pilih menu **`1`** pada menu utama.

2. Masukkan **ID Buku** (angka unik), **Judul Buku**, dan **Penulis Buku**.

3. Sistem otomatis menetapkan status buku menjadi **`Tersedia`**.

4. Jika jumlah buku sudah mencapai batas maksimal (10 buku), sistem akan menampilkan peringatan rak penuh.

![Screenshot Tambah Buku](assets/ss-tambah-buku.png)

### C. Edit Buku (`Menu 2`)

1. Pilih menu **`2`** pada menu utama.

2. Masukkan **ID Buku** yang ingin diubah.

3. Jika ID ditemukan, masukkan **Judul Buku Baru** dan **Penulis Buku Baru** (status peminjaman tetap dipertahankan).

4. Jika ID tidak ditemukan, sistem menampilkan pesan kesalahan dan kembali ke menu utama.

![Screenshot Edit Buku](assets/ss-edit-buku.png)

### D. Hapus Buku (`Menu 3`)

1. Pilih menu **`3`** pada menu utama.

2. Masukkan **ID Buku** yang ingin dihapus.

3. Sistem memeriksa ketersediaan dan status buku:

   * Jika berstatus **`Tersedia`**, data dihapus dan urutan daftar buku otomatis dirapikan.

   * Jika berstatus **`Dipinjam`**, penghapusan ditolak dan muncul pesan peringatan.

![Screenshot Hapus Buku](assets/ss-hapus-buku.png)

### E. Lihat Daftar Buku (`Menu 4`)

1. Pilih menu **`4`** pada menu utama.

2. Sistem menampilkan daftar seluruh buku beserta **ID Buku**, **Judul**, **Penulis**, dan **Status** (`Tersedia` atau `Dipinjam`).

![Screenshot Lihat Daftar Buku](assets/ss-lihat-buku.png)

### F. Pinjam Buku (`Menu 5`)

1. Pilih menu **`5`** pada menu utama.

2. Masukkan **ID Buku** yang ingin dipinjam.

3. Jika buku ditemukan dan berstatus **`Tersedia`**, statusnya berubah menjadi **`Dipinjam`**. Jika sedang dipinjam, sistem akan menolak peminjaman.

![Screenshot Pinjam Buku](assets/ss-pinjam-buku.png)

### G. Kembalikan Buku (`Menu 6`)

1. Pilih menu **`6`** pada menu utama.

2. Masukkan **ID Buku** yang akan dikembalikan.

3. Jika buku ditemukan dan berstatus **`Dipinjam`**, statusnya kembali menjadi **`Tersedia`**.

![Screenshot Kembalikan Buku](assets/ss-kembalikan-buku.png)

### H. Keluar Program (`Menu 0`)

1. Pilih menu **`0`** pada menu utama untuk mengakhiri aplikasi.

---

## Struktur Folder Repositori

```text
├── main.c                  # Source code utama aplikasi Perpus 21
├── README.md               # Dokumentasi & User Manual aplikasi
├── dokumen/
│   └── algoritma-pseudocode-flowchart.pdf
└── assets/
    ├── use-case-diagram.png
    ├── ui-menu-utama.png
    ├── ui-tambah-buku.png
    ├── ui-ubah-buku.png
    ├── ui-hapus-buku.png
    ├── ui-pinjam-kembali.png
    ├── ss-menu-utama.png
    ├── ss-tambah-buku.png
    ├── ss-edit-buku.png
    ├── ss-hapus-buku.png
    ├── ss-lihat-buku.png
    ├── ss-pinjam-buku.png
    └── ss-kembalikan-buku.png
```
