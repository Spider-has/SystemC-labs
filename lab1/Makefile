CXX = g++
SYSTEMC_HOME = /usr/local/systemc
LIB_PATH = $(SYSTEMC_HOME)/lib64

CXXFLAGS = -I$(SYSTEMC_HOME)/include -Wall -g

LDFLAGS = -L$(LIB_PATH) -Wl,-rpath,$(LIB_PATH)

LIBS = -lsystemc

all: sim

sim: ./src/main.cpp
	$(CXX) $(CXXFLAGS) ./src/main.cpp ./src/ImpulseGetTest.cpp ./src/ImpulseGen.cpp -o ./out/sim $(LDFLAGS) $(LIBS)

clean:
	rm -f ./out/sim
	
wave: $(TARGET)
	./$(TARGET)
	gtkwave $(WAVE_FILE)
