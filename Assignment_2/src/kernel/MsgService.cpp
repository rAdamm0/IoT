#include "Arduino.h"
#include "MsgService.h"
#include "GenericQueue.h"

#define MAX_SIZE 60

const size_t maxBuffer = 10;
GenericQueue<Msg*> queue(maxBuffer);
MsgServiceClass MsgService;

bool MsgServiceClass::isMsgAvailable(){
  return !queue.isEmpty();
}

Msg* MsgServiceClass::receiveMsg(){
  if(msgAvailable){
    Msg* msg = currentMsg;
    msgAvailable = false;
    if(queue.isEmpty()){
      currentMsg = nullptr;
    }else{
      currentMsg = queue.dequeue();
    }
    return msg;
  }else{
    return NULL;
  }
}

void MsgServiceClass::sendMsg(const String& msg){
  Serial.println(msg);
}

void serialEvent(){
  while(Serial.available()){
    char ch = (char) Serial.read();
    if(ch == '\r') break;
    if(ch == '\n' && sizeof(content) != 0){
      if(!queue.isFull()){
        queue.enqueue(new Msg(content));
      } else{
        Serial.println("err: Message available but buffer full msg->" + content);
      }
      content = "";
    } else {
      content += ch;
      if(sizeof(content) > 60){
        Serial.println("err: Message too long->" + content);
        content = "";
      }
    }
  }
}

void MsgServiceClass::init(){
  Serial.begin(115200);
  content.reserve(256);
  content = "";
  currentMsg = nullptr;
  msgAvailable = false;
  queue.clear();
}

bool MsgServiceClass::isMsgAvailable(Pattern& pattern){
  return (msgAvailable && pattern.match(*currentMsg));
};

Msg* MsgServiceClass::receiveMsg(Pattern& pattern){
  if(msgAvailable && pattern.match(*currentMsg)){
    Msg* msg = currentMsg;
    msgAvailable = false;
    if(queue.isEmpty()){
      currentMsg = nullptr;
    }else{
      currentMsg = queue.dequeue();
    }
    return msg;
  } else {
    return NULL;
  }
}

