# МКР — Варіант №3
## Розв'язання завдань

**Виконав:** Чікваідзе Руслан Давидович  
**Група:** РБ-61  
**Варіант:** №3

---

## 📚 Частина 1. Теоретичні завдання (№1–№9)

Теоретичні завдання виконані письмово в зошиті.

### Фотографії виконаних робіт

**Сторінка 1**

![Теоретичні завдання — сторінка 1](https://github.com/user-attachments/assets/0281420b-4a87-47a9-b918-38e46ee08103)

**Сторінка 2**

![Теоретичні завдання — сторінка 2](https://github.com/user-attachments/assets/9667d81e-292c-47b7-84b5-81257705f064)

**Сторінка 3**

![Теоретичні завдання — сторінка 3](https://github.com/user-attachments/assets/9a207636-59d1-4867-8e9b-7ae005cdfd16)

**Сторінка 4**

![Теоретичні завдання — сторінка 4](https://github.com/user-attachments/assets/b32c516f-74cc-46d6-b142-2958be5823ce)

**Сторінка 5**

![Теоретичні завдання — сторінка 5](https://github.com/user-attachments/assets/4a235727-97a4-4daf-bb46-96976b7ad627)

---

## 💻 Частина 2. Програмні завдання (№10–№12)

### Завдання 10. Добуток першого і останнього елементів масиву

**Умова:** Обчислити добуток першого та останнього елементів динамічного масиву типу `double`.

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;

    printf("Rozmir: ");
    scanf("%d", &n);

    double *a = (double*)malloc(n * sizeof(double));

    printf("Elementy: ");
    for (i = 0; i < n; i++) {
        scanf("%lf", &a[i]);
    }

    printf("Dobutok = %lf", a[0] * a[n - 1]);

    free(a);

    return 0;
}
```

---

### Завдання 11. Перевірка можливості побудови трикутника

**Умова:** Перевірити, чи можна побудувати трикутник за трьома заданими сторонами типу `unsigned int`.

```c
#include <stdio.h>

int main() {
    unsigned int x, y, z;

    scanf("%u %u %u", &x, &y, &z);

    if (x + y > z && x + z > y && y + z > x)
        printf("1");
    else
        printf("0");

    return 0;
}
```

---

### Завдання 12. Обчислення значення функції

**Умова:** Реалізувати функцію обчислення значення залежно від заданих умов для аргументу `x` типу `double`.

```c
#include <stdio.h>

double f(double x) {
    if (x < -5.0)
        return x / 2.0;

    if (x > 5.0)
        return x - 0.5 * x;

    return 0;
}

int main() {
    double x;

    scanf("%lf", &x);

    printf("%lf", f(x));

    return 0;
}
```

---
## ✅ Тести програм
10 Завдання

<img width="418" height="140" alt="Screenshot 2026-12-08 160005" src="https://github.com/user-attachments/assets/bdfacf0b-7c36-4e7c-b08b-c97263a646f1" />

11 Завдання

<img width="382" height="93" alt="Screenshot 2026-12-08 160049" src="https://github.com/user-attachments/assets/3835e1e5-9dab-47f4-9231-cc34d4b548db" />

12 Завдання

<img width="224" height="64" alt="Screenshot 2026-12-08 160203" src="https://github.com/user-attachments/assets/5dc44993-bf6a-45a3-8e40-cb05bb4e8ed0" />

## ✅ Підсумок

У роботі виконано:

- Теоретичні завдання №1–№9.
- Програмне завдання №10 — робота з динамічним масивом.
- Програмне завдання №11 — перевірка умови існування трикутника.
- Програмне завдання №12 — реалізація функції з умовами.


**Варіант:** №3
