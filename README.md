# Lojistik Yönetim Sistemi (Veri Yapıları Projesi)

Bu proje, bir lojistik firmasının şehirler arası bağlantılarının ve paket yönetiminin C++ kullanılarak modellendiği akademik bir veri yapıları projesidir. Sistem, **Graf (Graph)** ve **Hash Tablosu (Hash Table)** yapılarının hibrit olarak çalıştığı çoklu dosya mimarisine sahiptir.

## 📌 Teknik Özellikler ve Kurallar

Proje mimarisi, öğrenci numarasına (1220505019) bağlı özel kurallara göre geliştirilmiştir:

*   **Graf Yapısı ve Gezinme:** Şehirler arası lojistik ağı Komşuluk Matrisi ile modellenmiştir. Ağ üzerindeki rota taraması **DFS (Derinlik Öncelikli Arama)** algoritması ile yapılmaktadır (Sondan 2. Rakam: 1 -> Tek).
*   **Hash Fonksiyonu:** Paketlerin belleğe yerleşimi **Tip B** matematiksel formülüne `(id * 3) % 10` göre hesaplanmaktadır (Son Rakam: 9 -> Tek).
*   **Çakışma (Collision) Çözümü:** Aynı indekse denk gelen paketler, **Zincirleme (Chaining)** yöntemi kullanılarak Bağlı Liste (Linked List) yapısıyla RAM'de birbirine bağlanmaktadır (Son Rakam: 9 -> 5-9 Arası).

## 📂 Dosya Yapısı

Sistem, modüler tasarım ilkelerine uygun olarak 3 parçaya ayrılmıştır:
1.  `sistem.h`: Veri yapılarının (Struct) ve fonksiyonların tanımlandığı başlık dosyası.
2.  `sistem.cpp`: Graf bağlantılarının, DFS algoritmasının ve Hash Tablosu zincirleme (pointer) işlemlerinin arka planda çalıştığı kaynak dosyası.
3.  `main.cpp`: Sistemin başlatıldığı, verilerin girildiği ve konsol arayüzünün çalıştığı ana dosya.

## 🚀 Kurulum ve Çalıştırma

Projedeki kodları Dev-C++ veya herhangi bir C++ derleyicisinde (GCC) çalıştırabilirsiniz.
Tüm dosyaları aynı dizine indirdikten sonra `main.cpp` dosyasını derleyip çalıştırmanız yeterlidir. Sistem otomatik olarak 5 adet veri girişi yapacak, lojistik ağını tarayacak ve dinamik bellek (RAM) adreslerinin dökümünü konsola yazdıracaktır.
