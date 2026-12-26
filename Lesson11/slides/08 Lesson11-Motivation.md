---
title: Motivation
template: default
---

There is still a lot of repeated code that adds little value.

The reason is that we must re-implement many `Person` methods in both `Customer` and `Employee`, even though these methods only forward calls.

What we need is a mechanism that removes this artificial forwarding.

This is exactly what inheritance offers.
