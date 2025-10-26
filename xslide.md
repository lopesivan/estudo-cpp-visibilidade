---
title:  Os Três Níveis de Acesso
author: Ivan Lopes (lopesivan.ufrj@gmail.com)
date:   2025-10-26
---

# Protected, Public e Private em Classes C++

## Os Três Níveis de Acesso

### 1. **$(private:)** (padrão em $(class))
- Membros **só podem ser acessados dentro da própria classe**
- Nem classes derivadas (herança) podem acessar
- Usado para encapsular implementação interna


---
# ex-01.cpp
```file
path: ./ex-01.cpp
lang: cpp
```
----
### 2. **`protected:`**
- Membros podem ser acessados pela **própria classe E por classes derivadas**
- Não podem ser acessados de fora
- Usado quando você quer que subclasses possam usar, mas não o código externo


---
# ex-02.cpp
```file
path: ./ex-02.cpp
lang: cpp
```
---
### 3. **`public:`**
- Membros podem ser acessados **por qualquer código**
- Interface pública da classe
- Usado para métodos e dados que devem ser acessíveis externamente


---
# ex-03.cpp
```file
path: ./ex-03.cpp
lang: cpp
```
---
# Diferença entre `struct` e `class` em C++

## A ÚNICA diferença: Visibilidade padrão

| Aspecto | `class` | `struct` |
|---------|---------|----------|
| **Visibilidade padrão dos membros** | `private` | `public` |
| **Visibilidade padrão da herança** | `private` | `public` |
| Pode ter métodos? | ✅ Sim | ✅ Sim |
| Pode ter construtores? | ✅ Sim | ✅ Sim |
| Pode ter herança? | ✅ Sim | ✅ Sim |
| Pode ter encapsulamento? | ✅ Sim | ✅ Sim |

---

### Com `class` (membros private por padrão):
# ex-04.cpp
```file
path: ./ex-04.cpp
lang: cpp
```

---
### Com `struct` (membros public por padrão):
# ex-05.cpp
```file
path: ./ex-05.cpp
lang: cpp
```

---
## Convenção de Uso

Apesar de serem tecnicamente equivalentes, a convenção é:

### Use `struct` quando:
- Você tem um **simples agrupamento de dados** (POD - Plain Old Data)
- Tudo deve ser público
- Pouca ou nenhuma lógica
# ex-06.cpp
```file
path: ./ex-06.cpp
lang: cpp
```

---
### Use `class` quando:
- Você tem **comportamento e encapsulamento**
- Precisa de dados privados
- Tem lógica de negócio
# ex-07.cpp
```file
path: ./ex-07.cpp
lang: cpp
```

---
## Resumo Visual
# ex-08.cpp
```file
path: ./ex-08.cpp
lang: cpp
```

---
# Contato

**lopesivan.ufrj**@gmail.com

/* -*- vim: set ts=4 sw=4 tw=64 ft=markdown: -*- */
