
# ЛБ4 ч.2 — Копия без варианта 15, с вариантом 22


Добавлен исполняемый файл для варианта **22**: `task22_sinh`.

По умолчанию предполагаем, что для варианта 22 требуется интегрировать `f(x)=sinh(x)`.  
Аналитически: `∫sinh(x)dx = cosh(x)`, значит `I_exact = cosh(b) - cosh(a)`.  
Если в вашей методичке для вар.22 другая функция — замените её в `src/task22_sinh.cpp`
(две строки помечены комментариями).

## Сборка
```bash
mkdir -p build && cd build
cmake ..
cmake --build . -j
```

## Запуск варианта 22
```bash
./bin/task22_sinh --a 0 --b 1 --n 10,1000,100000 --csv results_task22.csv
```

## Универсальный запуск (пример)
```bash
./bin/Lab4 --func exp --a 0 --b 1 --n 10,100,1000 --csv results.csv
```

## Графики (русские подписи)
```bash
python3 plot_errors.py build/bin/results_task22.csv
# получим plots/value_vs_n.png и plots/error_vs_n.png
```

## Структура
```
CMakeLists.txt
README.md
plot_errors.py
src/c
  integration.hpp
  integration.cpp
  main.cpp
  task22_sinh.cpp
```

## Примечания
- Симпсон: если `n` нечётное, автоматически делаем чётным.
- CSV разделитель `;` — удобно для Excel/LibreOffice.
- В `Lab4` оставлены функции `cosh|quad|exp` как примеры; **15-й вариант не реализован**.
