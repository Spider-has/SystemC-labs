#include "DiffiriantiatorTest.hpp"

void khasnulin::DifferentiatorTest::generate_sync()
{
  reset.write(1);
  wait();
  reset.write(0);
  check.write(0);

  for (size_t i = 0, end = test_sequence.size(); i < end; ++i)
  {
    in_data.write(test_sequence[i]);

    if (i != 0)
    {
      expected_diff = test_sequence[i] - test_sequence[i - 1];
    }

    wait();

    check.write(1);

    wait();

    check.write(0);
  }

  std::cout << "\n[TESTBENCH] Simulation completed at " << sc_time_stamp() << std::endl;
}

void khasnulin::DifferentiatorTest::check_diff()
{
  if (expected_diff != diff_num.read())
  {
    std::cerr << "Error at" << sc_time_stamp() << ": generated " << diff_num.read();
    std::cerr << " when required " << expected_diff << '\n';
  }
}
