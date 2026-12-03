#ifndef __PATTERN__
#define __PATTERN__

class Pattern{
  public:
  virtual boolean match(const Msg& m) = 0;
};

#endif