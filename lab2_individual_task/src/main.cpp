#include "Differentiator.hpp"
#include "DiffiriantiatorTest.hpp"
#include "sysc/communication/sc_clock.h"
#include "sysc/communication/sc_signal.h"
#include "sysc/kernel/sc_time.h"
#include <systemc.h>

int sc_main(int argc, char *argv[])
{
  khasnulin::Differentiator diff("diff");
  khasnulin::DifferentiatorTest diffTest("diff_test");

  sc_clock s_clk("clk", 5, SC_NS);

  sc_signal<bool> s_reset("reset");
  sc_signal<sc_int<16>> s_diff("diff_num");
  sc_signal<sc_int<16>> s_in_data("in_data");

  diffTest.clk(s_clk);
  diffTest.reset(s_reset);
  diffTest.in_data(s_in_data);
  diffTest.diff_num(s_diff);

  diff.clk(s_clk);
  diff.in(s_in_data);
  diff.reset(s_reset);
  diff.out(s_diff);

  sc_trace_file *tf = sc_create_vcd_trace_file("system_C_individual_task");
  tf->set_time_unit(1, SC_PS);

  sc_trace(tf, s_clk, "clk");
  sc_trace(tf, s_reset, "reset");
  sc_trace(tf, s_in_data, "in_data");
  sc_trace(tf, s_diff, "diff");

  // состояние дифференциатора
  sc_trace(tf, diff.prev, "diff.prev");
  sc_trace(tf, diff.isEmpty, "diff.isEmpty");

  sc_start(20000, SC_NS);

  sc_close_vcd_trace_file(tf);
  return 0;
}
