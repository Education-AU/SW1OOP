---
title: "Exercise 4: Sound hint (macOS/Linux)"
template: default
showFooter: false
---

Install `sox` (for example with Homebrew):

```bash
brew install sox
```

Example helper:

```cpp
void play_sound(const double duration, const double frequency) {
    const std::string command =
        "play -n synth " + std::to_string(duration) +
        " sin " + std::to_string(frequency);
    system(command.c_str());
}
```

