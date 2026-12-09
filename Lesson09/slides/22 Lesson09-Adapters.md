---
title: "Adapters"
template: default
showFooter: false
---

Container adapters build specialized interfaces on top of existing containers:

1. `std::stack`
2. `std::queue`
3. `std::priority_queue`

They delegate storage to an underlying container while exposing only the operations appropriate to their use.
