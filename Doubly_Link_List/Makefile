CC      = gcc
CFLAGS  = -Wall -Wextra -g -Iinclude -DEX=$(EX)

BIN_DIR = bin
BIN     = $(BIN_DIR)/main.out

MAIN_SRC = main.c
MAIN_OBJ = obj/main.o

SEL_FUNC_SRC = lib/src/selectfunction.c
SEL_FUNC_OBJ = lib/obj/selectfunction.o

FUNC_SRC = lib/src/function.c
FUNC_OBJ = lib/obj/function.o

MOD_DIR = 170877_Harsh_Doubly_linklist_T006

TASK_SRC = $(MOD_DIR)/src/170877_Harsh_Doubly_linklist_EX_T006_$(EX).c
TASK_OBJ = $(MOD_DIR)/obj/170877_Harsh_Doubly_linklist_EX_T006_$(EX).o

all:$(BIN)

$(BIN): $(MAIN_OBJ) $(TASK_OBJ) $(SEL_FUNC_OBJ) $(FUNC_OBJ)
	$(CC) $(MAIN_OBJ) $(TASK_OBJ) $(SEL_FUNC_OBJ) $(FUNC_OBJ) -o $(BIN) -lm

$(MAIN_OBJ): $(MAIN_SRC) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

$(SEL_FUNC_OBJ): $(SEL_FUNC_SRC) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

$(FUNC_OBJ): $(FUNC_SRC) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

$(MOD_DIR)/obj/%.o: $(MOD_DIR)/src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

clean:
	rm -f $(SEL_FUNC_OBJ) $(MAIN_OBJ) $(TASK_OBJ) $(BIN)

.PHONY: all clean
