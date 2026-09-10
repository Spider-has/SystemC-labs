#ifndef DIFFERENTIATOR_TEST_CPP
#define DIFFERENTIATOR_TEST_CPP
#include <systemc.h>
/**
 UnitTest for impulse generator
 */
namespace khasnulin
{
  SC_MODULE(DifferentiatorTest)
  {
    // input
    sc_in<bool> clk;
    sc_in<sc_int<16>> diff_num;

    // out
    sc_out<bool> reset;
    sc_out<sc_int<16>> in_data;

    // signal and vars
    sc_signal<bool> check;

    sc_int<16> expected_diff;

    const std::vector<int> test_sequence = {1, 3, 5, 6, 7, 3, 0, 1, 16, 0, 50, 25};

    void generate_sync();

    void check_diff();

    SC_CTOR(DifferentiatorTest) : expected_diff(0)
    {
      SC_THREAD(generate_sync);
      sensitive << clk.pos();
      SC_METHOD(check_diff);
      dont_initialize();
      sensitive << check.posedge_event();
    }
  };
}
#endif // DIFFERENTIATOR_TEST_CPP
