---
title: "The == operator can be used in collections"
template: two-column
showFooter: false
---

For a collection that uses `operator==` to enforce uniqueness, the equality definition changes which values count as duplicates.

<!-- column -->

If equality compares **all members**, two people with the same SSN but different names can both be in the collection.

If equality compares **only the SSN**, those people count as equal, so both cannot be in the collection.
