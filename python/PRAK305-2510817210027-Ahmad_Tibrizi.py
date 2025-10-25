for i in range(5):
    detik = int(input("Masukkan Detik: "))
    hari = detik // 86400
    sisa = detik % 86400
    jam = sisa // 3600
    sisa = sisa % 3600
    menit = sisa //60
    detik = sisa %60
    if hari>0:
        print(f'{hari} hari {jam:02}:{menit:02}:{detik:02}')
    else:
        print(f'{jam:02}:{menit:02}:{detik:02}')
