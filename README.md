![Banner Perpus 21](banner-PERPUSTAKAAN-21.png)

# 📚 Perpus 21 — Aplikasi Manajemen Perpustakaan 21

> **Projek ASAS (Asesmen Sumatif Akhir Semester) Ganjil** — Konsentrasi Keahlian Rekayasa Perangkat Lunak (Fase E PPLG)

**Perpus 21** adalah aplikasi berbasis *console/terminal* yang dikembangkan menggunakan bahasa pemrograman **C** untuk membantu pengelolaan data koleksi buku serta transaksi peminjaman dan pengembalian buku pada perpustakaan mini.

## Identitas Siswa
- **Nama Lengkap:** Raden Mufatsa Sachenka Ariyanto
- **Kelas:** X PPLG
- **No. Absen:** 27
- **Repositori GitHub:** [https://github.com/raden12-boot/ASAS-Perpustakaan-RadenXPPLG](https://github.com/raden12-boot/ASAS-Perpustakaan-RadenXPPLG)
- **Figma UI:** [TAMPILAN UI INTERACTIONS]([https://www.figma.com/proto/iUWtsYxuKeKHN3hEARd4Rk/PERPUS-UAS?node-id=54-51&p=f&t=WRgUfG70dsh5eYNs-1&scaling=scale-down&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=1%3A2](https://www.figma.com/proto/iUWtsYxuKeKHN3hEARd4Rk/PERPUS-UAS?node-id=11-8&starting-point-node-id=1%3A2&scaling=scale-down&content-scaling=fixed))

---

## 1. Deskripsi Aplikasi

Aplikasi **Perpus 21** dirancang untuk mempermudah petugas maupun anggota perpustakaan dalam mencatat dan memantau ketersediaan buku secara terstruktur menggunakan penyimpanan berbasis array *struct* di dalam memori program.

### Fitur Utama:

- **Tambah Data Buku (Menu 1):** Menyimpan data buku baru (ID Buku, Judul, Penulis) dengan kapasitas rak 10 buku dan status awal otomatis **`Tersedia`**.

- **Edit Data Buku (Menu 2):** Memperbarui informasi judul dan penulis buku berdasarkan ID Buku tanpa mengubah status peminjamannya.

- **Hapus Data Buku (Menu 3):** Menghapus data buku dari daftar dengan validasi agar buku yang berstatus **`Dipinjam`** tidak dapat dihapus sebelum dikembalikan.

- **Lihat Daftar Buku (Menu 4):** Menampilkan seluruh koleksi buku yang tersimpan beserta status ketersediaannya secara real-time.

- **Pinjam Buku (Menu 5):** Mencatat peminjaman buku berstatus **`Tersedia`** dan otomatis mengubah statusnya menjadi **`Dipinjam`**.

- **Kembalikan Buku (Menu 6):** Memproses pengembalian buku berstatus **`Dipinjam`** dan mengembalikan statusnya menjadi **`Tersedia`**.

- **Keluar Aplikasi (Menu 0):** Mengakhiri sesi dan menutup program dengan aman.

---

## 2. Use Case Diagram

Diagram berikut menggambarkan interaksi antara aktor (**Pengguna**) dengan seluruh fitur serta kondisi validasi (`<<include>>` dan `<<extend>>`) di dalam sistem **Perpus 21**:

![Use Case Diagram Perpus 21](UseCase.png)

### Ringkasan Aktor & Relasi:

- **Aktor:** Pengguna (Petugas / Anggota).

- **Relasi `<<include>>`:** Proses pencarian buku berdasarkan ID serta validasi status buku sebelum eksekusi fitur tertentu.

- **Relasi `<<extend>>`:** Penanganan kondisi khusus seperti kapasitas rak penuh, data kosong, ID tidak ditemukan, buku sedang dipinjam, atau pilihan menu tidak valid.

---

## 3. Flowchart Alur Program

Diagram alir (*flowchart*) berikut menjelaskan logika eksekusi program mulai dari pemilihan menu utama (`switch-case`), proses validasi kapasitas serta status buku, hingga perulangan kembali ke menu sampai pengguna memilih keluar (`Menu 0`):

![Flowchart Perpus 21](FlowchartPerpusUAS.drawio.png)

---

## 4. Rancangan UI (Mockup Figma)

Berikut adalah rancangan antarmuka (*mockup*) yang dibuat menggunakan **Figma** untuk setiap tampilan layar aplikasi **Perpus 21**:

| Layar | Tampilan Mockup |
| ----- | ----- |
| **1. Halaman Utama (Menu)** | ![Mockup Menu Utama](Figma-MenuUtama.png) |
| **2. Kelola Buku (Daftar Koleksi)** | ![Mockup Kelola Buku](Figma-KelolaBuku.png) |
| **3. Tambah Data Buku** | ![Mockup Tambah Buku](Figma-TambahBuku.png) |
| **4. Edit Data Buku** | ![Mockup Edit Buku](Figma-EditBuku.png) |
| **5. Hapus Data Buku** | ![Mockup Hapus Buku](Figma-HapusBuku.png) |
| **6. Pinjam Buku** | ![Mockup Pinjam Buku](Figma-PinjamBuku.png) |
| **7. Kembalikan Buku** | ![Mockup Kembalikan Buku](Figma-KembalikanBuku.png) |

---

## 5. Cara Menjalankan Aplikasi

### Prasyarat

- Compiler bahasa C (**GCC / MinGW**).

- Terminal / Command Prompt / IDE (seperti Visual Studio Code atau Code::Blocks).

### Langkah Kompilasi & Eksekusi

1. **Clone atau unduh repositori ini:**

   ```bash
   git clone https://github.com/raden12-boot/ASAS-Perpustakaan-RadenXPPLG.git
   cd ASAS-Perpustakaan-RadenXPPLG
   ```

2. **Compile file source code C:**

   ```bash
   gcc SourceCode.c -o perpus21
   ```

3. **Jalankan program:**

   - **Windows (CMD / PowerShell):**

     ```bash
     perpus21.exe
     ```

   - **Linux / macOS / Git Bash:**

     ```bash
     ./perpus21
     ```

---

## 6. Cara Menggunakan Setiap Fitur (Screenshot Program)

### A. Menu Utama

Saat aplikasi dijalankan, sistem menampilkan 7 pilihan menu utama. Masukkan angka menu (`0`–`6`) lalu tekan **Enter**.

![Screenshot Menu Utama](kodeC-MenuAwal.png)

### B. Tambah Buku (`Menu 1`)

1. Pilih menu **`1`** pada menu utama.

2. Masukkan **ID Buku** (unik), **Judul Buku**, dan **Penulis Buku**.

3. Sistem otomatis menetapkan status buku menjadi **`Tersedia`**.

4. Jika jumlah buku sudah mencapai batas maksimal (10 buku), sistem akan menampilkan peringatan rak penuh.

![Screenshot Tambah Buku](kodeC-MenuSatu.png)

### C. Edit Buku (`Menu 2`)

1. Pilih menu **`2`** pada menu utama.

2. Masukkan **ID Buku** yang ingin diubah.

3. Jika ID ditemukan, masukkan **Judul Buku Baru** dan **Penulis Buku Baru** (status peminjaman tetap dipertahankan).

4. Jika ID tidak ditemukan, sistem menampilkan pesan kesalahan dan kembali ke menu utama.

![Screenshot Edit Buku](kodeC-MenuDua.png)

### D. Hapus Buku (`Menu 3`)

1. Pilih menu **`3`** pada menu utama.

2. Masukkan **ID Buku** yang ingin dihapus.

3. Sistem memeriksa ketersediaan dan status buku:

   - Jika berstatus **`Tersedia`**, data dihapus dan urutan daftar buku otomatis dirapikan.

   - Jika berstatus **`Dipinjam`**, penghapusan ditolak dan muncul pesan peringatan.

![Screenshot Hapus Buku](kodeC-MenuTiga.png)

### E. Lihat Daftar Buku (`Menu 4`)

1. Pilih menu **`4`** pada menu utama.

2. Sistem menampilkan daftar seluruh buku beserta **ID Buku**, **Judul**, **Penulis**, dan **Status** (`Tersedia` atau `Dipinjam`).

![Screenshot Lihat Daftar Buku](kodeC-MenuEmpat.png)

### F. Pinjam Buku (`Menu 5`)

1. Pilih menu **`5`** pada menu utama.

2. Masukkan **ID Buku** yang ingin dipinjam.

3. Jika buku ditemukan dan berstatus **`Tersedia`**, statusnya berubah menjadi **`Dipinjam`**. Jika sedang dipinjam, sistem akan menolak peminjaman.

![Screenshot Pinjam Buku](kodeC-MenuLima.png)

### G. Kembalikan Buku (`Menu 6`)

1. Pilih menu **`6`** pada menu utama.

2. Masukkan **ID Buku** yang akan dikembalikan.

3. Jika buku ditemukan dan berstatus **`Dipinjam`**, statusnya kembali menjadi **`Tersedia`**.

![Screenshot Kembalikan Buku](kodeC-MenuEnam.png)

### H. Keluar Program (`Menu 0`)

1. Pilih menu **`0`** pada menu utama untuk mengakhiri aplikasi.

![Screenshot Keluar Program](kodeC-MenuNol.png)

---

## Struktur File Repositori

```text
├── README.md                        # Dokumentasi & User Manual aplikasi
├── SourceCode.c                     # Source code utama aplikasi Perpus 21
├── Algoritma.txt                    # Dokumentasi algoritma program
├── Pseudocode.txt                   # Dokumentasi pseudocode program
├── FlowchartPerpusUAS.drawio.png    # Diagram flowchart alur program
├── UseCase.png                      # Diagram Use Case sistem
├── banner-PERPUSTAKAAN-21.png       # Banner header repositori
├── Figma-MenuUtama.png              # Mockup UI Menu Utama
├── Figma-KelolaBuku.png             # Mockup UI Kelola / Daftar Buku
├── Figma-TambahBuku.png             # Mockup UI Tambah Buku
├── Figma-EditBuku.png               # Mockup UI Edit Buku
├── Figma-HapusBuku.png              # Mockup UI Hapus Buku
├── Figma-PinjamBuku.png             # Mockup UI Pinjam Buku
├── Figma-KembalikanBuku.png         # Mockup UI Kembalikan Buku
├── kodeC-MenuAwal.png               # Screenshot program Menu Utama
├── kodeC-MenuSatu.png               # Screenshot program Menu 1 (Tambah)
├── kodeC-MenuDua.png                # Screenshot program Menu 2 (Edit)
├── kodeC-MenuTiga.png               # Screenshot program Menu 3 (Hapus)
├── kodeC-MenuEmpat.png              # Screenshot program Menu 4 (Lihat)
├── kodeC-MenuLima.png               # Screenshot program Menu 5 (Pinjam)
├── kodeC-MenuEnam.png               # Screenshot program Menu 6 (Kembalikan)
└── kodeC-MenuNol.png                # Screenshot program Menu 0 (Keluar)
```
