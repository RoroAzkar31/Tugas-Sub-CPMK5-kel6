Disusun untuk memenuhi Tugas Mata Kuliah Algoritma dan Struktur Data

Dosen Pengampu : Al Muhdil Karim, M.Hum

Disusun Oleh Kelompok 6 :

1.  Syaqira Putri Hardianti (1251170035)

2.  Ahlaa Umniyyati (1251170105)

3.  Rosalina (1251170155)

4.  Raden Roro Azka R (1251170160)

5.  Ika Rahmawati (1251170165)

**PEMBAHASAN**

# **Pengertian dan Jenis-Jenis Sorting**

> Sorting adalah metode untuk menyusun data sesuai dengan nilai yang
> ditetapkan. Proses ini bisa dilakukan dari yang terkecil ke yang
> terbesar (ascending) atau sebaliknya dari yang terbesar ke yang
> terkecil (descending). Sorting sering digunakan dalam pengolahan data
> karena dapat menjadikan data lebih terstruktur, sehingga lebih mudah
> untuk dibaca, dicari, dan dikelola.

# **Jenis-Jenis Sorting** 

1.  **Bubble Sorting**

Bubble Sorting adalah metode pengurutan yang beroperasi dengan
membandingkan dua elemen yang saling berdekatan. Jika posisi kedua
elemen tersebut tidak sesuai dengan urutan yang diharapkan, maka
keduanya akan ditukar. Proses ini diulang terus hingga semua data
tersusun dengan tepat.

2.  **Selection Sorting**

Selection Sorting adalah metode pengurutan yang beroperasi dengan
mencari elemen terkecil dari sekumpulan data yang belum teratur. Setelah
menemukan elemen terkecil, elemen tersebut akan diletakkan pada posisi
yang sesuai. Proses ini diulang hingga semua data terurut dengan baik.

3.  **Insertion Sorting**

Insertion Sort adalah metode pengurutan yang berfungsi dengan mengambil
elemen secara individual dan menyisipkannya pada tempat yang tepat.
Algoritma ini memungkinkan pengurutan data secara bertahap sampai semua
elemen teratur sesuai dengan urutan yang diinginkan.

> **Metodologi Penelitian**

Data yang digunakan dalam kajian ini meliputi tiga skala variasi, yakni
100 data, 500 data, serta 1.000 data. Seluruh variasi ukuran tersebut
dipakai untuk mengukur sejauh mana efektivitas tiap algoritma saat
memproses jumlah data yang bervariasi. Masing-masing algoritma diuji
dengan skala dataset yang seragam agar performa antar algoritma dapat
diperbandingkan secara objektif. Studi ini menerapkan pendekatan
eksperimental melalui tiga kali iterasi pengujian langsung terhadap
algoritma Bubble Sort, Selection Sort, serta Insertion Sort. Rangkaian
uji ini bertujuan untuk mengidentifikasi selisih kinerja dari ketiga
algoritma tersebut berdasarkan durasi eksekusi serta pemakaian sumber
daya memori.

> **Bubble Sorting**
>
> **Memori & Waktu (Detik)**

|  |  |  |  |  |  |
|:---|----|----|----|----|----|
| **Jumlah Data** | **Waktu Run1** | **Waktu Run2** | **Waktu Run3** | **Memori** | **Rata-Rata** |
| 100 | 0.00001345 | 0.00002364 | 0.00001793 | 400 Byte | 0.00001843 |
| 500 | 0.00033766 | 0.00033333 | 0.00033377 | 2000 Byte | 0.00033492 |
| 1000 | 0.00121155 | 0.00121155 | 0.00121296 | 4000 Byte | 0.00121202 |

**Selection Sorting**

**Memori & Waktu (Detik)**

| **Jumlah Data** | **Waktu Run1** | **Waktu Run2** | **Waktu Run3** | **Memori** | **Rata-Rata** |
|:---|----|----|----|----|----|
| 100 | 0.00000496 | 0.00000496 | 0.00000531 | 400 Byte | 0.00000508 |
| 500 | 0.00012585 | 0.00012585 | 0.00012431 | 2000 Byte | 0.00012534 |
| 1000 | 0.00047598 | 0.00047598 | 0.00047095 | 4000 Byte | 0.00047430 |

**Insertion Sorting**

**Memori & Waktu (Detik)**

| **Jumlah Data** | **Waktu Run1** | **Waktu Run2** | **Waktu Run3** | **Memori** | **Rata-Rata** |
|:---|----|----|----|----|----|
| 100 | 0.00000444 | 0.00000385 | 0.00000391 | 400 Byte | 0.00000407 |
| 500 | 0.00000253 | 0.00008352 | 0.00008612 | 2000 Byte | 0.00005739 |
| 1000 | 0.00031772 | 0.00031680 | 0.00031603 | 4000 Byte | 0.00031685 |

|  |  |
|----|----|
| <img src="media/media/image1.jpg"
style="width:7.09908in;height:5.32292in" /> | <img src="media/media/image2.jpg"
style="width:3.4375in;height:3.97917in" /> |

**Grafik Perbandingan**

<img src="media/media/image4.png"
style="width:6.28346in;height:3.13889in"
alt="Perbandingan Waktu Eksekusi Rata-Rata" /><img src="media/media/image3.png"
style="width:6.28346in;height:3.13889in"
alt="Perbandingan Penggunaan Memori" />

1.  **Analisis Grafik Waktu**

\` Durasi pemrosesan ketiga algoritma memperlihatkan kenaikan yang
berbanding lurus dengan banyaknya input yang diolah. Kenaikan tersebut
tidak bersifat linear; saat jumlah data naik dua kali lipat, waktu yang
dibutuhkan untuk eksekusi melonjak sekitar 3 sampai 4 kali lipat. Tren
ini selaras dengan kompleksitas waktu O(n²) yang dipunyai ketiga
algoritma tersebut. Bubble Sort mencatatkan waktu paling lambat dengan
lonjakan yang paling tajam. Pada pengujian 2000 data, durasinya mencapai
0,012202 detik, yakni sekitar 2,5 kali lipat lebih lama dibanding
Selection Sort (0,004838 detik) serta kira-kira 3,6 kali lipat lebih
lambat daripada Insertion Sort (0,003407 detik). Insertion Sort
konsisten menjadi yang paling efisien pada setiap variasi ukuran data
yang diuji.

2.  **Analisis Grafik Memori**

Merujuk pada Gambar 2, ketiga algoritma tersebut mengonsumsi alokasi
memori yang identik pada setiap ukuran data, yakni 400, 2.000, serta
4.000 byte. Angka tersebut merepresentasikan kapasitas array yang telah
terurut (n × 4 byte). Seluruh algoritma ini melakukan pengurutan dengan
metode in-place, artinya proses pengurutan berlangsung langsung di dalam
array tersebut tanpa perlu menyediakan array baru, sehingga beban
penggunaan memori tambahan bersifat konstan, yaitu O(1). Dengan
demikian, tidak ditemukan adanya perbedaan konsumsi memori di antara
ketiga algoritma tersebut.

3.  **Rekomendasi Algoritma**

Berdasarkan hasil pengujian, algoritma yang paling direkomendasikan
untuk mengurutkan dataset berukuran kecil hingga ribuan adalah Insertion
Sort. Hal ini karena Insertion Sort memiliki waktu eksekusi tercepat
dibandingkan dengan Bubble Sort dan Selection Sort di semua ukuran data
yang diuji, yaitu 400, 500, dan 1.000 data . Selain itu, Insertion Sort
bersifat adaptif, yang berarti dapat bekerja lebih efisien ketika data
sudah sebagian besar terurut. Dari segi penggunaan memori, ketiga
algoritma menunjukkan hasil yang sama dalam pengujian, sehingga tidak
ada perbedaan signifikan dalam penggunaan memori. Selection Sort dapat
digunakan sebagai alternatif jika ingin mengurangi jumlah pertukaran
elemen karena algoritma ini memiliki lebih sedikit pertukaran
dibandingkan dengan yang lain. Sementara itu, Bubble Sort tidak
direkomendasikan karena membutuhkan waktu eksekusi terlama dibandingkan
dengan dua algoritma lainnya. Dan ada rekomendasi lain untuk mengurutkan
data dalam jumlah besar, disarankan untuk menggunakan algoritma sorting
seperti Merge Sort atau Quick Sort, yang memiliki kompleksitas waktu
rata - rata O(n log n) , sehingga lebih efisien dibandingkan dengan
ketiga algoritma yang diuji .

> **PENUTUP**

**Kesimpulan**

Berdasarkan evaluasi terhadap kinerja algoritma Bubble Sort, Selection
Sort, dan Insertion Sort dengan menggunakan variasi jumlah data sebanyak
100, 500, dan 1.000, ditemukan bahwa ketiganya sanggup memberikan hasil
pengurutan yang sama meski memiliki perbedaan durasi eksekusi yang
mencolok. Pada pengujian 1.000 data, catatan rata-rata waktu yang
dihasilkan adalah 0,00121202 detik untuk Bubble Sort, 0,00047430 detik
bagi Selection Sort, serta 0,00031685 detik untuk Insertion Sort.
Insertion Sort terkonfirmasi sebagai metode yang paling unggul karena
proses kerjanya hanya menggeser elemen sampai ke posisi yang tepat;
Selection Sort berjalan lebih cepat dibandingkan Bubble Sort dikarenakan
prosedur pertukaran tunggal pada tiap iterasinya; sedangkan Bubble Sort
memperlihatkan performa paling lamban karena tingginya frekuensi
perbandingan serta pertukaran antar elemen yang berdekatan. Kenaikan
waktu pemrosesan pada ketiga algoritma tersebut tidak bersifat linear
terhadap jumlah data, yang mana kondisi ini sesuai dengan teori
kompleksitas O(n²). Menelaah dari sisi pemakaian memori, ketiga
algoritma tersebut memakan ruang penyimpanan yang identik, yakni 400
byte untuk 100 data, 2.000 byte untuk 500 data, dan 4.000 byte untuk
1.000 data, karena semuanya bekerja secara in-place tanpa mengharuskan
pembuatan array baru. Dengan demikian, perbedaan efisiensi hanya
ditentukan oleh lamanya waktu eksekusi. Beranjak dari analisis tersebut,
Insertion Sort merupakan pilihan yang paling direkomendasikan untuk
pemrosesan data berskala kecil hingga ribuan berkat kecepatannya yang
lebih baik dan sifatnya yang adaptif. Selection Sort dapat
dipertimbangkan sebagai opsi kedua jika prioritasnya adalah
meminimalisir jumlah pertukaran elemen, sementara Bubble Sort kurang
dianjurkan lantaran senantiasa mencatat durasi paling lama di tiap
variasi jumlah data yang diuji.
