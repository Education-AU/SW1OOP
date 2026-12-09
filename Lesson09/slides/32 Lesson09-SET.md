---
title: "Set comparison requirements"
template: default
showFooter: false
---

An ordered associative container's comparator must induce a **strict weak ordering**. For a comparison written as `<`, it must be:

1. **Irreflexive:** `a < a` is false.
2. **Asymmetric:** if `a < b` is true, `b < a` is false.
3. **Transitive:** if `a < b` and `b < c`, then `a < c`.
4. **Transitive in equivalence:** if neither `a < b` nor `b < a`, and neither `b < c` nor `c < b`, then neither `a < c` nor `c < a`.

Comparator-equivalent values need not satisfy `a == b`. If a type also defines `operator==`, keeping equality consistent with comparator equivalence is often least surprising.
