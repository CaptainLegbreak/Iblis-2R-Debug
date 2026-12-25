// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409F24A0;
struct First4 { char _bytes[4]; };   // the first member, set to 0 by the constructor
struct Object_1409F24A0
{
    First4 _m0;
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    Object_1409F24A0();
};


// 0x00000001409F24A0
Object_1409F24A0::Object_1409F24A0() : _m0()
{
    __stosb((unsigned char*)(&this->n04), 0, 4);
    this->n08 = 0;
    this->n0C = 0;
    this->n10 = 0;
    this->n14 = 0;
    this->n18 = 0;
    this->n1C = 0;
    this->n20 = 100;
    this->n24 = 0;
    this->n28 = -1;
    return;
}
