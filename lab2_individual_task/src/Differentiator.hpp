#ifndef DIFFERENTIATOR_HPP
#define DIFFERENTIATOR_HPP
#include "sysc/kernel/sc_module.h"
#include <systemc.h>

namespace khasnulin
{
  SC_MODULE(Differentiator)
  {
    // INPUT
    sc_in<bool> reset;
    sc_in<bool> clk;

    sc_in<sc_int<16>> in;

    // OUTPUT
    sc_out<sc_int<16>> out;

    // SIGNALS
    sc_signal<bool> isEmpty;
    sc_signal<sc_int<16>> prev;

    void on_load_data();
    void on_tick();

    SC_CTOR(Differentiator)
    {
      SC_METHOD(on_tick);
      sensitive << clk.pos();

      SC_METHOD(on_load_data);
      sensitive << in << isEmpty << prev;
    }
  };
}
#endif // DIFFERENTIATOR_HPP
