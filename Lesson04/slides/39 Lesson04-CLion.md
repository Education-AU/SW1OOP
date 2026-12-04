---
title: Debugging in CLion
template: two-column
---

1. Select the program's run configuration.
2. Click the gutter beside a source line to set a breakpoint.
3. Start the configuration with **Debug**.
4. When execution pauses, inspect variables and the call stack.

<!-- column -->

Step through the relevant code and compare the actual values with your expectations.

For the average example, pause before division and inspect `data.size()` and `sum`. Check the input before executing a division by zero.
