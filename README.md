# Пара 2 — Архитектура ЭВМ глазами системного программиста

Практика и домашнее задание по теме: endianness, выравнивание структур (`sizeof`, `offsetof`, `alignof`), адреса стека и иерархия памяти.

## Структура проекта

```text
arch-lab-02/
├── README.md
├── Makefile
├── .gitignore
├── docs/
│   └── memory_hierarchy.md
└── src/
    ├── endian.c        # Практика: Задание 01 (endianness через union)
    ├── practice.c      # Практика: Задания 02–04 (структуры, стек, память)
    └── homework.c      # ДЗ: Задача 1 (3 свои структуры + endianness)
```

## Сборка и запуск

```bash
make run
```

Проверка системных параметров памяти (задание 04):
- Linux: `getconf PAGE_SIZE`, `free -h`, `lscpu`
- Windows: `systeminfo`, `wmic cpu get L2CacheSize`
- macOS: `sysctl hw.pagesize hw.memsize hw.l1dcachesize hw.l2cachesize`

## Публикация в GitHub

```bash
git init
git add .
git commit -m "feat: add lab 02 endianness, struct alignment, and memory hierarchy"
git branch -M main
git remote add origin <URL_ВАШЕГО_РЕПОЗИТОРИЯ>
git push -u origin main
```
