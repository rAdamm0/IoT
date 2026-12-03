#ifndef __MSGSERVICE__
#define __MSGSERVICE__

#include "Arduino.h"
#include "patterns/Pattern.h"

class Msg{
  String content;
  public:
    Msg(String content) : content(content){
    }
    String getContent(){
      return content;
    }
};

class MsgServiceClass {
  public:
    Msg* currentMsg;
    bool msgAvailable;
    
    void init();

    bool isMsgAvailable();
    Msg* receiveMsg();

    bool isMsgAvailable(Pattern& pattern);
    Msg* receiveMsg(Pattern& pattern);

    void sendMsg(const String& msg);
};

extern MsgServiceClass MsgService;

#endif