---
title: Validation with Error Codes
template: two-column
---

```cpp
enum class IdError {
    none, length, separator, not_digit
};

IdError validate_id(const std::string& id);

IdError error = validate_id(input);
if (error == IdError::length) {
    // report incorrect length
} else if (error == IdError::separator) {
    // report incorrect separator
} else if (error == IdError::not_digit) {
    // report invalid character
} else {
    // look up the validated identifier
}
```

<!-- column -->

Named error codes are clearer than arbitrary numeric values, but every layer still needs to propagate or handle the status.

Exceptions provide another way to pass error information to a suitable handler.

But this still requires the caller to check for errors, and it is easy to forget to check for errors, and it is easy to misinterpret the meaning of an error code.