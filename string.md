## Operaciones de Consulta
 
### isEmpty
 
```
isEmpty : Σ* → 𝔹 / isEmpty(s) = ⎧ 1   s = ε
                                  ⎩ 0   s = h · t,  h ∈ Σ,  t ∈ Σ*
```
 
---
 
### length
 
```
length : Σ* → ℕ / length(s) = ⎧ 0              s = ε
                                ⎩ 1 + length(t)  s = h · t,  h ∈ Σ,  t ∈ Σ*
```
 
---
 
### areEqual
 
```
areEqual : Σ* × Σ* → 𝔹 / areEqual(s1, s2) = ⎧ 1                    s1 = ε  ∧  s2 = ε
                                               ⎪ 0                    s1 = ε  ∧  s2 ≠ ε
                                               ⎪ 0                    s1 ≠ ε  ∧  s2 = ε
                                               ⎪ areEqual(t1, t2)     s1 = h·t1, s2 = h·t2
                                               ⎩ 0                    s1 = h1·t1, s2 = h2·t2, h1 ≠ h2
```
 
---
 
### areDecimalDigits
 
```
areDecimalDigits : Σ* → 𝔹 / areDecimalDigits(s) = ⎧ 0   s = ε
                                                    ⎪ 0   s = h · t,  h ∉ {'0',...,'9'}
                                                    ⎩ 1   s ≠ ε  ∧  ∀ c ∈ s : c ∈ {'0',...,'9'}
```
 
---
 
### contains
 
```
contains : Σ* × Σ → 𝔹 / contains(s, c) = ⎧ 0               s = ε
                                            ⎪ 1               s = h · t,  h = c
                                            ⎩ contains(t, c)  s = h · t,  h ≠ c
```
 
---
 
### toInteger
 
```
toInteger : Σ* → ℕ / toInteger(s) = ⎧ 0                               s = ε
                                      ⎩ toInteger(t) · 10 + (h - '0')  s = t · h,  h ∈ {'0',...,'9'}
```
 
---
 
### isUpperCase  *(operación libre)*
 
```
isUpperCase : Σ* → 𝔹 / isUpperCase(s) = ⎧ 0   s = ε
                                          ⎪ 0   s = h · t,  h ∉ {'A',...,'Z'}
                                          ⎩ 1   s ≠ ε  ∧  ∀ c ∈ s : c ∈ {'A',...,'Z'}
```
 
---
 