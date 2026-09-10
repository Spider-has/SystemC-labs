#include "Differentiator.hpp"

void khasnulin::Differentiator::on_tick()
{
  if (reset)
  {
    isEmpty = true;
    prev = 0;
  }
  else
  {
    prev = in;
    isEmpty = false;
  }
}

void khasnulin::Differentiator::on_load_data()
{
  if (!isEmpty)
  {
    out = in.read() - prev.read();
  }
  else
  {
    out = 0;
  }
}
