<p align="center">
  <img src="assets/icon.png" alt="DragonMark Logo" width="128" />
</p>

# DragonMark

A GUI desktop Markdown & Text Editor built in the **Dragon Programming Language** using `dragon/ui`.

## Features

- Live Markdown preview (headings, bold, italic, strikethrough, inline code, fenced code blocks, blockquotes, bullet/numbered lists, task checklists, links, horizontal rules)
- Split-pane, Editor-only, and Preview-only view modes
- Quick formatting toolbar
- File management: New, Open (by path or from workspace), Save, Save As, and Delete
- Live word count, character count, line count, and reading time in the status bar
- Light & Dark theme toggle

## Running & Building

### Linux (Native Desktop Window — GTK3 / WebKitGTK or Browser fallback)
```bash
dragon run --platform linux
```
Or build the relocatable bundle in `linux/build/`:
```bash
dragon build --platform linux
./linux/build/dragonmark
```

### Live Browser Preview (Hot Reload)
```bash
dragon preview .
```

### Build for Windows (WPF)
```bash
dragon build --platform windows
```
