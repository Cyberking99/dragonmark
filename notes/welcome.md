# Welcome to DragonMark

A clean, lightweight **Markdown & Text Editor** built with the **Dragon Programming Language** UI framework (`dragon/ui`).

## Features

- **Live Markdown Preview** with headings, **bold**, *italic*, `inline code`, ~~strikethrough~~, and [links](https://dragon-lang.org)
- **Split, Editor, and Preview** view modes
- **Formatting Toolbar** to quickly insert headings, emphasis, code blocks, quotes, lists, and rules
- **File Open / Save / Save As** reading and writing real `.md` files on disk
- **Live Status Bar** with word count, character count, line count, and estimated reading time
- **Light & Dark Theme** toggle

## Quick Checklist

- [x] Scaffold Dragon UI desktop project
- [x] Add real-time Markdown parser & renderer
- [ ] Try editing this document or creating a new `.md` file!

> "Simplicity is prerequisite for reliability." — Edsger W. Dijkstra

## Code Example

```dragon
import "dragon/ui" as *

func greet(name) {
    return "Hello, " + name + "!"
}
```

---

1. Use the **Files** sidebar to switch between notes or create a new file.
2. Click **Open** or **Save As** to work with any `.md` path on your computer.
3. Toggle between **Split**, **Edit**, and **Preview** modes in the top bar.
