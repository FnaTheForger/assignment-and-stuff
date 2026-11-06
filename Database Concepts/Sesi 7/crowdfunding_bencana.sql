DROP DATABASE IF EXISTS crowdfunding_bencana;
CREATE DATABASE crowdfunding_bencana;
USE crowdfunding_bencana;

-- DROP TABLE IF EXISTS 
-- 	laporan_penyaluran, penyaluran_dana, korban, pembayaran, donasi, kampanye, bencana, pengguna;

CREATE TABLE pengguna (
    id_pengguna         INT AUTO_INCREMENT PRIMARY KEY,
    nama_pengguna       VARCHAR(100) NOT NULL,
    email               VARCHAR(100) UNIQUE NOT NULL,
    no_hp               VARCHAR(15) NOT NULL,
    alamat              TEXT,
    jenis_pengguna      ENUM('Individu', 'Organisasi', 'Yayasan') NOT NULL DEFAULT 'Individu',
    status_verifikasi   ENUM(
							'Belum Verifikasi', 
                            'Terverifikasi KTP', 
                            'Terverifikasi Legalitas'
                            ) NOT NULL DEFAULT 'Belum Verifikasi'
);

CREATE TABLE bencana (
    id_bencana          INT AUTO_INCREMENT PRIMARY KEY,
    nama_bencana        VARCHAR(100) NOT NULL,
    jenis_bencana       VARCHAR(50) NOT NULL,
    lokasi              VARCHAR(150) NOT NULL,
    tanggal_bencana     DATE NOT NULL,
    deskripsi           TEXT
);

CREATE TABLE kampanye (
    id_kampanye         INT AUTO_INCREMENT PRIMARY KEY,
    id_pengguna         INT NOT NULL,
    id_bencana          INT NOT NULL,
    judul_kampanye      VARCHAR(150) NOT NULL,
    target_dana         DECIMAL(15,2) NOT NULL,
    tanggal_mulai       DATE NOT NULL,
    tanggal_selesai     DATE NOT NULL,
    status_kampanye     ENUM('Draft', 'Aktif', 'Selesai', 'Dibatalkan') NOT NULL DEFAULT 'Draft',

    FOREIGN KEY (id_pengguna) REFERENCES pengguna(id_pengguna)
        ON DELETE RESTRICT ON UPDATE CASCADE,
    FOREIGN KEY (id_bencana) REFERENCES bencana(id_bencana)
        ON DELETE RESTRICT ON UPDATE CASCADE,
    
    CHECK (tanggal_selesai >= tanggal_mulai)
);

CREATE TABLE donasi (
    id_donasi           INT AUTO_INCREMENT PRIMARY KEY,
    id_pengguna         INT NOT NULL,
    id_kampanye         INT NOT NULL,
    jumlah_donasi       DECIMAL(15,2) NOT NULL,
    tanggal_donasi      DATETIME NOT NULL DEFAULT CURRENT_TIMESTAMP,

    FOREIGN KEY (id_pengguna) REFERENCES pengguna(id_pengguna)
        ON DELETE RESTRICT ON UPDATE CASCADE,
    FOREIGN KEY (id_kampanye) REFERENCES kampanye(id_kampanye)
        ON DELETE RESTRICT ON UPDATE CASCADE
);

CREATE TABLE pembayaran (
    id_pembayaran       INT AUTO_INCREMENT PRIMARY KEY,
    id_donasi           INT NOT NULL UNIQUE,
    metode_pembayaran   ENUM('Transfer Bank', 'E-Wallet', 'Kartu Kredit', 'QRIS', 'USDC', 'USDT') NOT NULL,
    tanggal_pembayaran  DATETIME NOT NULL DEFAULT CURRENT_TIMESTAMP,
    status_pembayaran   ENUM('Pending', 'Berhasil', 'Gagal', 'Dibatalkan') NOT NULL DEFAULT 'Pending',

    FOREIGN KEY (id_donasi) REFERENCES donasi(id_donasi)
        ON DELETE RESTRICT ON UPDATE CASCADE
);

CREATE TABLE korban (
    id_korban           INT AUTO_INCREMENT PRIMARY KEY,
    id_bencana          INT NOT NULL,
    jumlah_korban       INT NOT NULL,
    alamat              TEXT,
    kebutuhan_bantuan   VARCHAR(100) NOT NULL,
  
    FOREIGN KEY (id_bencana) REFERENCES bencana(id_bencana)
        ON DELETE RESTRICT ON UPDATE CASCADE
);

CREATE TABLE penyaluran_dana (
    id_penyaluran 		INT AUTO_INCREMENT PRIMARY KEY,
    id_kampanye         INT NOT NULL,
    id_korban           INT NOT NULL,
    id_pengguna         INT NOT NULL,
    tanggal_penyaluran  DATE NOT NULL,
    jumlah_penyaluran   DECIMAL(15,2) NOT NULL,
    keterangan          VARCHAR(100) NOT NULL,
  
    FOREIGN KEY (id_kampanye) REFERENCES kampanye(id_kampanye)
        ON DELETE RESTRICT ON UPDATE CASCADE,
    FOREIGN KEY (id_korban) REFERENCES korban(id_korban)
        ON DELETE RESTRICT ON UPDATE CASCADE,
    FOREIGN KEY (id_pengguna) REFERENCES pengguna(id_pengguna)
        ON DELETE RESTRICT ON UPDATE CASCADE
);

CREATE TABLE laporan_penyaluran (
    id_laporan          INT AUTO_INCREMENT PRIMARY KEY,
    id_penyaluran       INT NOT NULL,
    tanggal_laporan     DATETIME NOT NULL DEFAULT CURRENT_TIMESTAMP,
    isi_laporan         TEXT NOT NULL,
    bukti_penyaluran    VARCHAR(255) NOT NULL,
    status_verifikasi   ENUM('Pending', 'Terverifikasi', 'Ditolak') NOT NULL DEFAULT 'Pending',
    
    FOREIGN KEY (id_penyaluran) REFERENCES penyaluran_dana(id_penyaluran)
        ON DELETE RESTRICT ON UPDATE CASCADE
);

-- DDL-ALTER
-- ALTER TABLE laporan_penyaluran ADD catatan_penolakan TEXT NOT NULL;
-- DESCRIBE laporan_penyaluran;

-- DML-INSERT PENGGUNA
INSERT INTO pengguna (nama_pengguna, email, no_hp, alamat, jenis_pengguna, status_verifikasi) VALUES 
    ('Fairuz', '0xmozi.v3@gmail.com', '08xxxxxxx', 'Tasikmalaya', 'Individu', 'Terverifikasi KTP'),
    ('Yayasan XYZ', 'yxyz.v3@gmail.com', '08xxxxxxx', 'Bandung', 'Yayasan', 'Terverifikasi Legalitas'),
    ('PT. Peduli Kasih', 'pedulikasih.v3@gmail.com', '08xxxxxxx', 'Jakarta', 'Organisasi', 'Terverifikasi Legalitas'),
    ('Yayasan Anshori', 'anshori.v3@gmail.com', '08xxxxxxx', 'Tasikmalaya', 'Yayasan', 'Terverifikasi Legalitas'),
    ('Rifa', '0xrifa.v3@gmail.com', '08xxxxxxx', 'Tasikmalaya', 'Individu', 'Terverifikasi KTP');

-- DML-INSERT BENCANA
INSERT INTO bencana (nama_bencana, jenis_bencana, lokasi, tanggal_bencana, deskripsi) VALUES 
	('Tsunami Palu', 'Alam', 'Palu, Sulawesi Tengah', '2018-09-28', 
    'Gempa bumi magnitudo 7,4 yang memicu tsunami dahsyat dan fenomena likuifaksi di Donggala dan Palu.'),
    ('Kebakaran Hutan', 'Sosial/Alam', 'Kalimantan Barat & Tengah', '2026-08-21', 
	'Kebakaran hutan dan lahan yang mengakibatkan kabut asap pekat di sejumlah wilayah Kalimantan.'),
    ('Gempa & Tsunami Aceh', 'Alam', 'Banda Aceh, Aceh', '2004-12-26', 
	'Gempa megathrust Samudra Hindia magnitudo 9,1 yang memicu tsunami terbesar dalam sejarah modern.'),
    ('Erupsi Gunung Merapi', 'Alam', 'Sleman, Yogyakarta', '2010-10-26', 
	'Erupsi besar Gunung Merapi yang mengeluarkan awan panas dan menyebabkan evakuasi massal.'),
    ('Banjir Bandang', 'Alam/Faktor Manusia', 'Demak, Jawa Tengah', '2024-02-08', 
	'Jebolnya tanggul sungai Wulan yang memicu banjir bandang luas hingga memutus jalur pantura.');

-- DML-INSERT KAMPANYE
INSERT INTO kampanye (
    id_pengguna,
    id_bencana,
    judul_kampanye,
    target_dana,
    tanggal_mulai,
    tanggal_selesai,
    status_kampanye
) VALUES
	    (
        2, -- Dibuat oleh: Yayasan XYZ
        1, -- Merujuk ke Tsunami Palu
        'Solidaritas Bersama: Bantuan Darurat untuk Korban Tsunami Palu', 
        1000000000.00, -- Target dana Rp. 1 Miliar
        '2018-09-30',
        '2018-10-30',
        'Selesai'
    ),
    (
        3, -- Dibuat oleh: PT. Peduli Kasih (Organisasi)
        2, -- Merujuk ke Kebakaran Hutan Kalimantan
        'CSR Peduli: Donasi Oksigen & Masker Medis Dampak Karhutla Kalimantan', 
        250000000.00, -- Target dana Rp. 250 juta
        '2026-08-22',
        '2026-09-22',
        'Aktif'
    ),
    (
        4, -- Dibuat oleh: Yayasan Anshori
        3, -- Merujuk ke Tsunami Aceh
        'Program Renovasi Sarana Pengungsian Korban Gempa & Tsunami Aceh', 
        1500000000.00, -- Target dana Rp. 1.5 Miliar
        '2004-12-28',
        '2005-02-28',
        'Aktif'
    ),
    (
        2, -- Dibuat oleh: Yayasan XYZ
        4, -- Merujuk ke Erupsi Gunung Merapi
        'Dapur Umum Darurat: Pemenuhan Gizi Pengungsi Merapi Sleman', 
        500000000.00, -- Target dana Rp. 500 juta
        '2010-10-27',
        '2010-11-27',
        'Aktif'
    ),
    (
        4, -- Dibuat oleh: Yayasan Anshori
        5, -- Merujuk ke Banjir Bandang Demak
        'Bantuan Logistik Sembako & Pakaian Layak Pakai Korban Banjir Demak', 
        300000000.00, -- Target dana Rp. 300 juta
        '2024-02-09',
        '2024-03-09',
        'Dibatalkan'
    );

-- DML-INSERT donasi
INSERT INTO donasi (id_pengguna, id_kampanye, jumlah_donasi, tanggal_donasi) VALUES 
	(1, 1, 1000000000.00, '2018-10-01 10:00:00'),
    (2,2, 250000000.00, '26-08-25 14:30:15'),
    (3, 3, 1500000000.00, '2004-12-30 08:15:00'),
    (4, 4, 150000000.00, '2010-10-30 16:45:22' ),
    (5, 5, 100000.00, '2010-10-28 11:20:00');

-- DML-INSERT PEMBAYARAN 
INSERT INTO pembayaran (id_donasi, metode_pembayaran, status_pembayaran) VALUES 
	(1, 'USDC', 'Berhasil'),
    (2, 'QRIS', 'Berhasil'),
    (3, 'Kartu Kredit', 'Berhasil'),
    (4, 'Transfer Bank', 'Berhasil'),
    (5, 'USDT', 'Dibatalkan');

-- DML-INSERT KORBAN 
INSERT INTO korban (id_bencana, jumlah_korban, alamat, kebutuhan_bantuan) VALUES     
	(1, 2000, 'Kecamatan Palu Barat dan Donggala', 'Pangan, Pakaian, Obat-obatan'),
    (2, 5000, 'Kabupaten Ketapang dan Palangkaraya', 'Masker, Tabung Oksigen, Obat ISPA'),
    (3, 15000, 'Kecamatan Meulaboh dan Banda Aceh', 'Tenda Pengungsian, Air Bersih, Alat Medis'),
    (4, 3500, 'Kecamatan Cangkringan, Sleman', 'Selimut, Logistik Sembako, Tikar'),
    (5, 1200, 'Kecamatan Karanganyar, Demak', 'Perahu Karet, Logistik Sembako, Pakaian Layak Pakai');

-- DML-INSERT PENYALURAN DANA 
INSERT INTO penyaluran_dana (
    id_kampanye,
    id_korban,
    id_pengguna,
    tanggal_penyaluran,
    jumlah_penyaluran,
    keterangan
) VALUES
    (1, 1, 2, '2018-10-02', 1000000000.00,
	'100% dana dipakai untuk kebutuhan logistik makanan dan diserahkan kepada korban'),
    (2, 2, 3, '2026-08-30', 200000000.00,
	'Pembelian dan pendistribusian 2.000 masker serta 50 tabung oksigen ke puskesmas'),
    (3, 3, 4, '2005-01-15', 1000000000.00,
	'Penyaluran tahap pertama untuk pembangunan hunian sementara dan fasilitas air bersih'),
    (4, 4, 2, '2010-11-01', 100000000.00,
	'Pengadaan logistik selimut dan dapur umum darurat di posko pengungsian utama'),
    (5, 5, 4, '2024-02-15', 0.00,
	'Penyaluran bantuan sembako dan evakuasi warga menggunakan perahu karet');

-- DML-INSERT LAPORAN PENYALURAN
INSERT INTO laporan_penyaluran (
    id_penyaluran,
    tanggal_laporan,
    isi_laporan,
    bukti_penyaluran,
    status_verifikasi
) VALUES
    (1, '2018-10-03 09:15:00',
	'Bantuan logistik makanan dan obat-obatan telah diterima langsung oleh perwakilan posko pengungsian Palu Barat.',
	'bukti_palu_01.jpg', 'Terverifikasi'),
    (2, '2026-08-31 14:20:00', 
	'Pendistribusian masker dan tabung oksigen gelombang pertama selesai dilaksanakan di Puskesmas Palangkaraya.',
	'nota_oksigen_kalimantan.pdf',
	'Terverifikasi'),
    (3, '2005-01-20 11:00:00', 
	'Pembangunan hunian sementara (huntara) tahap awal di Meulaboh telah rampung dan siap ditempati oleh warga.',
	'foto_huntara_aceh.png',
	'Terverifikasi'),
    (4, '2010-11-05 16:45:30',
	'Laporan pertanggungjawaban dana dapur umum darurat di posko pengungsian Sleman.',
	'lpj_merapi_2010.pdf',
	'Pending'),
    (5, '2024-02-18 10:30:22',
	'Pemberian paket sembako dan evakuasi lansia menggunakan perahu karet di wilayah terdampak banjir Demak.',
	'bukti_demak_bantuan.jpg',
	'Ditolak');

-- DML-SELECT
SELECT * FROM pengguna;
SELECT * FROM bencana;
SELECT * FROM kampanye;
SELECT * FROM donasi;
SELECT * FROM pembayaran;
SELECT * FROM korban;
SELECT * FROM penyaluran_dana;
SELECT * FROM laporan_penyaluran;

-- DML-SELECT SPECIFIC
-- SELECT nama_pengguna, alamat FROM pengguna;
-- SELECT nama_bencana, jenis_bencana, lokasi, tanggal_bencana FROM bencana;
-- SELECT judul_kampanye, status_kampanye FROM kampanye;
-- SELECT p.nama_pengguna, d.jumlah_donasi FROM donasi d JOIN pengguna p ON d.id_pengguna = p.id_pengguna;
-- SELECT d.jumlah_donasi, p.metode_pembayaran FROM pembayaran p JOIN donasi d ON p.id_donasi = d.id_donasi;
-- SELECT b.nama_bencana, k.jumlah_korban, k.alamat FROM korban k JOIN bencana b ON k.id_bencana = b.id_bencana;
-- SELECT y.judul_kampanye,
--        k.alamat,
--        p.nama_pengguna,
--        d.tanggal_penyaluran,
--        d.jumlah_penyaluran
-- FROM penyaluran_dana d
-- JOIN kampanye y ON d.id_kampanye = y.id_kampanye
-- JOIN korban k ON d.id_korban = k.id_korban
-- JOIN pengguna p ON y.id_pengguna = p.id_pengguna;
-- SELECT d.tanggal_penyaluran, d.jumlah_penyaluran, l.tanggal_laporan, l.status_verifikasi alamat 
-- FROM laporan_penyaluran l
-- JOIN penyaluran_dana d ON l.id_penyaluran = d.id_penyaluran;

-- NOTE: Data & Table yang berkaitan dengan Finance TIDAK BOLEH di UPDATE karena alasan KEAMANAN dan AUDIT

-- DML-UPDATE KAMPANYE (perpanjang durasi kampanye)
UPDATE kampanye SET tanggal_selesai = '2026-10-30' WHERE id_kampanye = 2;
-- DML-UPDATE PENGGUNA 
UPDATE pengguna SET alamat = 'Singapura' WHERE id_pengguna = 5;
-- DML-UPDATE bencana
UPDATE bencana SET nama_bencana = 'KARHUTLA' WHERE id_bencana = 2;
-- DML-UPDATE KORBAN
UPDATE korban SET jumlah_korban = 6000 WHERE id_korban = 2;

-- DML-DELETE PENGGUNA
-- DELETE FROM pengguna WHERE id_pengguna = 5;

