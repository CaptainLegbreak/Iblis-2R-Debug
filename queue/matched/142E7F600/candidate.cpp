// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E7F600;
struct First24 { char _bytes[24]; };   // the first member, set to 0 by the constructor
struct Object_142E7F600
{
    First24 _m0;
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    int n60;                            // 0x60
    Object_142E7F600();
};


// 0x0000000142E7F600
Object_142E7F600::Object_142E7F600() : _m0()
{
    __stosb((unsigned char*)(&this->n18), 0, 24);
    __stosb((unsigned char*)(&this->n30), 0, 24);
    __stosb((unsigned char*)(&this->n48), 0, 24);
    this->n60 = 0;
    return;
}
