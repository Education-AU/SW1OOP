---
title: When Is Custom Assignment Needed?
template: two-column
---

Review copy assignment when a class directly owns resources that need independent copies.

The destination already owns resources, so assignment must also handle its old state, self-assignment, and failures during copying.

<!-- column -->

A non-owning pointer can often be copied as an address. Members such as `std::string` and `std::vector` already provide their own assignment behavior.

An implicitly generated copy assignment operator may be deleted, for example when a class has a reference member.
