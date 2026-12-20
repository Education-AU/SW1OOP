# Slide Authoring Guide (Lessons 00-06)

This file defines how AI agents should create and edit slide files in this repository.

## Scope

- Applies to slide work in `LessonXX/slides/*.md`.
- Patterns are based on existing lessons `Lesson00` through `Lesson06`.

## File naming and ordering

- One slide per file.
- Use numeric prefix ordering:
  - Main: `NN LessonXX-Topic.md` (example: `37 Lesson06-Exercises.md`)
  - Inserted continuation: `NN_1`, `NN_2`, etc. (example: `37_1 ...`, `37_2 ...`)
- Keep filenames consistent with nearby lesson naming style.
- Prefer adding new `_1/_2` continuation slides instead of renumbering large ranges.
- If a strict sequence is requested, create contiguous numbers and remove temporary variants.

## Required frontmatter

Every slide must start with YAML frontmatter:

```md
---
title: "..."
template: default|two-column|section|title|content|download
---
```

Common optional fields used in this repo:

- `showFooter: false` for dense code/content slides.
- `tabTitle: ...` mostly on title slides.
- `cppHeaders:` for runnable snippets needing shared headers.
- `downloads:` for lesson download slides.

## Template usage conventions

- `title`: lesson opener.
- `download`: lesson resource/download slide (`01_1` often used).
- `content`: high-level lesson outline.
- `section`: divider slides (topic/exercise/solution sections).
- `default`: single-column text/image/code.
- `two-column`: explanation + code/image side-by-side.

## Two-column layout rule

For `template: two-column`, split columns with:

```md
<!-- column -->
```

Use this exact marker once per two-column slide.

## C++ code block conventions

- Non-runnable snippets:
  - ````md
    ```cpp
    // code
    ```
    ````
- Runnable snippets:
  - ````md
    ```cpp runnable Short description
    // code with main()
    ```
    ````
- Keep snippets focused; split oversized snippets across multiple slides.

## Exercise/solution flow conventions

Observed structure in Lessons 02, 04, 06:

1. `Exercises` section slide.
2. Exercise overview + setup/details across multiple slides.
3. Optional instrumentation/test slide.
4. `Solutions` section slide.
5. Solution slides split by concern (helper, copy ctor, assignment, runnable, files).

When adding new exercises:

- Mirror existing exercise naming in that lesson.
- Add section dividers for clarity when exercise blocks are long.
- Keep solution slides after exercise slides.

## Style and content rules

- Keep slides concise and teachable.
- Prefer progressive reveal: concept -> setup -> implementation -> test.
- Use the same terminology and casing already used in neighboring slides.
- Maintain repository language style (English explanatory text, C++ code).
- Use `showFooter: false` when code is crowded vertically.

## Asset and include conventions

- Slide-local assets are referenced relative to lesson folder:
  - images: `assets/graphics/...` or `assets/media/...`
  - headers: `assets/cpp-headers/...`
- Reuse existing lesson headers for runnable slides via `cppHeaders` when appropriate.

## Editing safety checklist for agents

- Do not rewrite unrelated slides.
- Preserve existing numbering intent unless asked to reorder.
- Verify new files appear in `LessonXX/slides/` with expected names.
- Ensure two-column slides include the `<!-- column -->` marker.
- Ensure YAML frontmatter is valid and closed.

