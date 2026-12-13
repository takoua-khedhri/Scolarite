# Scolarité – School management console app in C

[![Build](https://github.com/takoua-khedhri/Scolarite/actions/workflows/build.yml/badge.svg)](https://github.com/takoua-khedhri/Scolarite/actions/workflows/build.yml)

A console application written in C to manage students, courses, teachers and grades, with data stored in plain text files. It is a Code::Blocks project.

## Features

- **Main menu** with four modules: Students, Courses, Teachers, Grades
- **CRUD in each module**: add, modify, delete and list records
- **Text-file storage** in `data/` (`etudiants.txt`, `cours.txt`, `enseignants.txt`, `notes.txt`); modify and delete rewrite the file safely through a temporary file
- **Default data**: at start-up, empty files are filled with a few sample records
- **Input checks**: invalid menu choices are rejected, and every text input has a length limit

Data model:

| Entity | Fields |
|---|---|
| Student (`Etudiant`) | id, last name, first name, date of birth |
| Course (`Cours`) | name, code, credits |
| Teacher (`Enseignant`) | id, last name, first name, speciality |
| Grade (`Note`) | student id, course code, grade |

## Tech stack

- C (standard library: `stdio`, `stdlib`, `string`)
- GCC, `make`, Code::Blocks project (`GestionScolarite.cbp`)
- **CI**: GitHub Actions compiles with `-Wall -Wextra -Werror` and runs a smoke test on every push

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
Makefile                  # build with make
.github/workflows/        # CI: compile + smoke test
```

## Getting started

### Prerequisites

- GCC (MinGW on Windows) or Code::Blocks

### Build and run

With Code::Blocks: open `GestionScolarite.cbp`, then *Build and run*.

From a terminal, in the project folder:

```bash
make          # builds ./gestion_scolarite
make run      # builds and starts the menu
```

Run the program from the project root so that the relative `data/` paths are found.

## What I'd improve

- Store the data in a real format (CSV with quoting, or SQLite) so that names with spaces are supported.
- Check that IDs are unique and that a grade refers to an existing student and course.
- Add unit tests for the file functions and run them in the CI.

---

*Author: Takoua Khedhri*
