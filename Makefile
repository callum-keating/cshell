.PHONY: all run clean

SRC_FILES := $(shell find src -name "*.c")
OBJ_FILES := $(patsubst src/%.c,build/objs/%.o,$(SRC_FILES))
EXECUTABLE := build/cshell

CC := clang
CFLAGS := 

run: $(EXECUTABLE)
	$(EXECUTABLE)

all: $(EXECUTABLE)

clean:
	rm -rvf build/

$(EXECUTABLE): $(OBJ_FILES)
	$(CC) $(CFLAGS) $^ -o $@

build/objs/%.o: $(SRC_FILES)
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $^ -o $@
