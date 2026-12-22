---
title: "Exercise 4: Program requirements (2/2)"
template: default
showFooter: false
---

Build a program that translates a tone name to a frequency.

Requirements:

1. Read a note name from user input (`std::string`).
2. Look up the note in `std::map<std::string, double>`.
3. Print the frequency when found.
4. Print an error message for invalid note names.
5. Add a loop so the user can query multiple notes.

Start with one naming tradition and fill the map with matching frequencies.

Then extend with optional features:

- play the tone on the system
- update the frequency of a specific tone
- shift all tones one octave up or down

See the next slides for sound playback hints on Windows and macOS/Linux.

