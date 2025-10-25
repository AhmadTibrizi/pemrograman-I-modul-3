data = []
for i in range(3):
    angka = int(input(f'Masukkan angka ke-{i+1} : '))
    data.append(angka)

for x in range(len(data)-1):
    for y in range(len(data) - x - 1):
        if data[y] > data[y + 1]:
            data[y], data[y + 1] = data[y + 1], data[y]
for i in data:
    print(i, end=' ')

print('')