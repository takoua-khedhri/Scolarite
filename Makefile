CC ?= gcc
CFLAGS ?= -std=c11 -Wall -Wextra -O2
SRC = main.c gestion_scolarite.c etudiants.c enseignants.c cours.c notes.c
BIN = gestion_scolarite

$(BIN): $(SRC) *.h
	$(CC) $(CFLAGS) -o $@ $(SRC)

run: $(BIN)
	./$(BIN)

clean:
	rm -f $(BIN) $(BIN).exe

.PHONY: run clean
