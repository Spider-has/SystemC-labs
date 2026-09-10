CXX = g++
SYSTEMC_HOME = /usr/local/systemc
LIB_PATH = $(SYSTEMC_HOME)/lib64

CXXFLAGS = -std=c++17 -I$(SYSTEMC_HOME)/include -Wall -g
LDFLAGS = -L$(LIB_PATH) -Wl,-rpath,$(LIB_PATH)
LIBS = -lsystemc

TARGET = ./out/sim
WAVE_FILE = system_C_individual_task.vcd

all: sim

sim:
	mkdir -p ./out
	$(CXX) $(CXXFLAGS) ./src/main.cpp ./src/Differentiator.cpp ./src/DifferentiatorTest.cpp -o $(TARGET) $(LDFLAGS) $(LIBS)

clean:
	rm -f $(TARGET)
	rm -f $(WAVE_FILE)

wave: sim
	$(TARGET)
	gtkwave $(WAVE_FILE)
