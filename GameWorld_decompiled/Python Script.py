import glob
import os

input_folder = '.'
output_file = 'all_sources.c'

# Ищем только файлы с расширением .c
files = sorted(glob.glob(os.path.join(input_folder, '*.c')))

count = 0
with open(output_file, 'w', encoding='utf-8') as outfile:
    for filename in files:
        # Исключаем итоговый файл, чтобы он не склеил сам себя при повторном запуске
        if os.path.basename(filename) == output_file:
            continue
            
        # Открываем оригиналы строго в режиме чтения ('r') — они не изменятся
        with open(filename, 'r', encoding='utf-8', errors='replace') as infile:
            outfile.write(f"\n/* ==========================================\n")
            outfile.write(f"   Файл: {os.path.basename(filename)}\n")
            outfile.write(f"   ========================================== */\n\n")
            outfile.write(infile.read())
            outfile.write("\n")
            count += 1

print(f"Готово! Безопасно объединено файлов: {count}. Результат в {output_file}")
