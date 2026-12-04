---
title: Validating a Cpr Number
template: two-column
---

Imagine accepting a cpr number as a ten-digit identifier, optionally written with a hyphen after six digits:

```text
1234567890
123456-7890
```

Keep cpr numbers as strings so leading zeroes are preserved.

<!-- column -->

Validation can report separate errors for:

- Incorrect length
- A hyphen in the wrong position
- Characters other than digits

After successful validation, a repository lookup may still find no matching person. That is a separate outcome.
