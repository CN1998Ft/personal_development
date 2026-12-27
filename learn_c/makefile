# Choose compiler based on the OS
ifeq ($(OS),Windows_NT)
	CC := cl.exe
	CXX := cl.exe
else
	UNAME_S := $(shell uname -s)
	ifeq ($(UNAME_S),Darwin)
		CC := clang
		CXX := clang++
	endif
	ifeq ($(UNAME_S),Linux)
		CC := gcc
		CXX := g++
	endif
endif

BAT := $(shell command -v bat 2> /dev/null)
ifeq ($(BAT),)
	CAT := cat
else
	CAT := $(BAT)
endif

.PHONY: help init basic func functions file struct structure enums memory mem
.PHONY: error more dsa

# Help command
help:
	@echo "\n===================================HELP================================\n"
	@echo "To compile the program, Run: "
	@echo "make filename (without extension)"
	@echo "For example, to compile basic.c."
	@echo "Run: "
	@echo "make basic\n"
	@echo "To initialise the project, Run: "
	@echo "make init"
	@echo "\n===================================HELP================================\n"

init: makefile
	@$(shell [[ ! -d ./memory ]] && mkdir ./memory)
	@$(shell [[ ! -d ./error ]] && mkdir ./error)
	@$(shell [[ ! -d ./more ]] && mkdir ./more)
	@echo "*" > .gitignore
	@echo "" >> .gitignore
	@echo "#Exclude the folder to make the exclude specific files under the directory to work." >> .gitignore
	@echo "!basic/" >> .gitignore
	@echo "!functions/" >> .gitignore
	@echo "!file/" >> .gitignore
	@echo "!structure/" >> .gitignore
	@echo "!enums/" >> .gitignore
	@echo "!memory/" >> .gitignore
	@echo "!error/" >> .gitignore
	@echo "!more/" >> .gitignore
	@echo "!dsa/" >> .gitignore
	@echo "!dumpfile/" >> .gitignore
	@echo "" >> .gitignore
	@echo "!**/*.c*" >> .gitignore
	@echo "!**/*.h*" >> .gitignore
	@echo "!makefile" >> .gitignore
	@echo "!README.md" >> .gitignore
	@echo "[Project initialised]"
	$(CAT) .gitignore

basic: basic/ basic/basic.c
	$(CC) basic/basic.c -o basic/basic
	@./basic/basic

func functions: functions/ functions/functions.c
	$(CC) functions/functions.c -o functions/functions
	@./functions/functions

file: file/ file/file.c
	$(CC) file/file.c -o file/file
	@./file/file

struct structure:
	$(CC) structure/structure.c -o structure/structure
	@./structure/structure

enums:
	$(CC) enums/enums.c -o enums/enums
	@./enums/enums

mem memory: memory/memory.c
	$(CC) memory/memory.c -o memory/memory
	@./memory/memory

err error: error/error.c
	$(CC) -g -Wall error/error.c -o error/error
	@./error/error

more: more/more.c
	$(CC) -g -Wall more/more.c -o more/more
	@./more/more

dsa: dsa/dsa.c
	$(CC) -g -Wall dsa/dsa.c -o dsa/dsa
	@./dsa/dsa

clean:
	rm -rf basic/basic functions/functions file/file file/*.txt
