---
title: When Is a Custom Copy Constructor Needed?
template: two-column
---

Consider a custom copy constructor when a class owns resources that must be duplicated independently.

For the game, copying only `array_` would make two games own the same array and players. A deep copy gives each game its own resources.

<!-- column -->

Not every pointer or reference needs a deep copy. A non-owning association may intentionally refer to the same object.

Likewise, members such as `std::string` and `std::vector` already implement their own copying. A class containing such members may not need a custom copy constructor.
