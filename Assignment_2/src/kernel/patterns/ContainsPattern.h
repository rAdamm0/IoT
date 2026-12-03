#ifndef __EXACT_PATTERN__
#define __EXACT_PATTERN__

#include "../MsgService.h"
#include "../Pattern.h"
#include "Arduino.h"

class ExactPatter : public Pattern{
  public:
    ExactPatter(String pattern);
    boolean match(const Msg& m) ;
  private:
    String pattern;
};

#endif