CXX = g++
CXXFLAGS = -g -Wall
BIN_DIR = bin
OBJ_DIR = $(BIN_DIR)/obj
TARGET = $(BIN_DIR)/testcmp.exe
SRCS = testcmp.cpp mycomplex.cpp
OBJS = $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(SRCS))

ifeq ($(OS),Windows_NT)
	MKDIR = if not exist "$(subst /,\,$(1))" mkdir "$(subst /,\,$(1))"
	RMDIR = if exist "$(subst /,\,$(1))" rmdir /S /Q "$(subst /,\,$(1))"
else
	MKDIR = mkdir -p $(1)
	RMDIR = rm -rf $(1)
endif

.PHONY: all clean

all: $(TARGET)

$(OBJ_DIR):
	$(call MKDIR,$(OBJ_DIR))

$(BIN_DIR):
	$(call MKDIR,$(BIN_DIR))

$(TARGET): $(OBJS) | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(OBJ_DIR)/testcmp.o: testcmp.cpp mycomplex.h | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR)/mycomplex.o: mycomplex.cpp mycomplex.h | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	$(call RMDIR,$(BIN_DIR))