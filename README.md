# Scolarité – School management console app in C

A console application written in C to manage students, courses, teachers and grades, with data stored in plain text files. It is a Code::Blocks project.

## Features

- **Main menu** with four modules: Students, Courses, Teachers, Grades
- **CRUD in each module**: add, modify, delete and list records
- **Text-file storage** in `data/` (`etudiants.txt`, `cours.txt`, `enseignants.txt`, `notes.txt`); deletion rewrites the file through a temporary file
- **Default data**: at start-up, empty files are filled with a few sample records
- **Input checks** on menu choices (invalid input is rejected and the buffer cleared)

Data model:

| Entity | Fields |
|---|---|
| Student (`Etudiant`) | id, last name, first name, date of birth |
| Course (`Cours`) | name, code, credits |
| Teacher (`Enseignant`) | id, last name, first name, speciality |
| Grade (`Note`) | student id, course code, grade |

## Tech stack

- C (standard library: `stdio`, `stdlib`, `string`)
- GCC through the Code::Blocks IDE (`GestionScolarite.cbp`, `-Wall`)

## Project structure

```
main.c                    # main menu and sub-menus
gestion_scolarite.c/.h    # initialisation of the data files
etudiants.c/.h            # students CRUD
cours.c/.h                # courses CRUD
enseignants.c/.h          # teachers CRUD
notes.c/.h                # grades CRUD
data/                     # text files used at runtime
GestionScolarite.cbp      # Code::Blocks project
```

## Getting started

### Prerequisites

- GCC (MinGW on Windows) or Code::Blocks

### Build and run

With Code::Blocks: open `GestionScolarite.cbp`, then *Build and run*.

From a terminal, in the project folder:

```bash
gcc -Wall main.c gestion_scolarite.c etudiants.c cours.c enseignants.c notes.c -o gestion_scolarite
./gestion_scolarite
```

Run the program from the project root so that the relative `data/` paths are found.

> **Current state:** the sources do not compile yet as committed. Some files include `etudiant.h`, `enseignant.h` and `note.h` while the headers are named `etudiants.h`, `enseignants.h` and `notes.h`, and a few struct fields are spelled differently in the `.c` and `.h` files (for example `dateNaissance` / `date_naissance`). These need to be aligned first.

## What I'd improve

- Make the project build cleanly: fix the header names and field names, declare the `initialiser*()` functions in `gestion_scolarite.h`, and move `afficherMenuPrincipal()` out of `main()` (nested functions are a GCC-only extension). A `Makefile` and a small CI job running `gcc -Wall -Werror` would catch this.
- Make file handling robust: the "modify" functions move back by `sizeof(struct)` in a text file, which does not match the length of a written line; rewriting through a temporary file (as delete already does) is safer. `scanf("%s")` should also have a width limit (for example `%99s`).
- Clean the repository: remove the compiled files (`bin/`, `obj/`, `.exe`, `.o`), the empty `Untitled1.c` and the duplicate `.txt` files at the root, add a `.gitignore`, and restore `data/notes.txt`, which currently contains notes in French instead of grade data.

---

*Author: Takoua Khedhri*
