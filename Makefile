# ==========================================
# Mini SHI - Application
# ==========================================

CC = gcc

CFLAGS = -Wall -Wextra -std=c11

APP_DIR = src
TEST_DIR = tests
BUILD_DIR = build

PLATFORM_DIR = ../mini-shi-platform
PLATFORM_INCLUDE = $(PLATFORM_DIR)/include
PLATFORM_LIB = $(PLATFORM_DIR)/build/libplatform.a

INCLUDES = -Iinclude -I$(PLATFORM_INCLUDE)

APP_EXEC = $(BUILD_DIR)/vehicle_app.exe
TEST_EXEC = $(BUILD_DIR)/test_vehicle.exe

.PHONY: all build test clean

all: build

# Build Platform dependency first
$(PLATFORM_LIB):
	$(MAKE) -C $(PLATFORM_DIR) build

# Build application
build: $(APP_EXEC)

$(APP_EXEC): $(APP_DIR)/Vehicle.c $(APP_DIR)/main.c include/Vehicle.h $(PLATFORM_LIB)
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) \
		$(APP_DIR)/Vehicle.c $(APP_DIR)/main.c \
		$(PLATFORM_LIB) -o $@

# Build and run unit tests
test: $(TEST_EXEC)
	./$(TEST_EXEC)

$(TEST_EXEC): $(APP_DIR)/Vehicle.c $(TEST_DIR)/test_vehicle.c include/Vehicle.h $(PLATFORM_LIB)
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) \
		$(APP_DIR)/Vehicle.c $(TEST_DIR)/test_vehicle.c \
		$(PLATFORM_LIB) -o $@

clean:
	rm -rf $(BUILD_DIR)