# dmiedit - Linux AMI DMI editor
CC      ?= gcc
CFLAGS  ?= -O2 -g
CFLAGS  += -std=gnu11 -Wall -Wextra -Wshadow -Wno-unused-parameter -D_FORTIFY_SOURCE=2
LDFLAGS ?=
SRC = src/main.c src/pnp.c src/smbios.c src/hw.c src/sim.c
HDR = src/backend.h src/pnp.h src/smbios.h src/sim.h

all: dmiedit

dmiedit: $(SRC) $(HDR)
	$(CC) $(CFLAGS) -o $@ $(SRC) $(LDFLAGS)

# fully static binary for dropping onto a target / factory image
static: $(SRC) $(HDR)
	$(CC) $(CFLAGS) -static -o dmiedit $(SRC) $(LDFLAGS)

# sanitizer build used by the test-suite
dmiedit-asan: $(SRC) $(HDR)
	$(CC) -std=gnu11 -O1 -g -fsanitize=address,undefined -fno-omit-frame-pointer -Wall -Wextra -o $@ $(SRC)

check: dmiedit dmiedit-asan
	./tests/run_tests.sh ./dmiedit
	./tests/run_tests.sh ./dmiedit-asan

clean:
	rm -f dmiedit dmiedit-asan
	rm -rf tests/work

.PHONY: all static check clean
