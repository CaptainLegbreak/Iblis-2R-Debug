// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1416A9BA0;
struct First32 { char _bytes[32]; };   // the first member, set to 0 by the constructor
struct Object_1416A9BA0
{
    First32 _m0;
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1B];
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x1B];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    char _unk0x65[0x1B];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
    char _unk0x85[0x1B];
    int nA0;                            // 0xA0
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x1B];
    int nC0;                            // 0xC0
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x1B];
    int nE0;                            // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x1B];
    int n100;                           // 0x100
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1B];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    int n134;                           // 0x134
    int n138;                           // 0x138
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    Object_1416A9BA0();
};


// 0x00000001416A9BA0
Object_1416A9BA0::Object_1416A9BA0() : _m0()
{
    this->n20 = 1;
    __stosb((unsigned char*)(&this->n24), 0, 28);
    this->n40 = 2;
    __stosb((unsigned char*)(&this->n44), 0, 28);
    this->n60 = 3;
    __stosb((unsigned char*)(&this->n64), 0, 28);
    this->n80 = 4;
    __stosb((unsigned char*)(&this->n84), 0, 28);
    this->nA0 = 5;
    __stosb((unsigned char*)(&this->nA4), 0, 28);
    this->nC0 = 6;
    __stosb((unsigned char*)(&this->nC4), 0, 28);
    this->nE0 = 7;
    __stosb((unsigned char*)(&this->nE4), 0, 28);
    this->n100 = 8;
    __stosb((unsigned char*)(&this->n104), 0, 28);
    this->n120 = 1;
    this->n124 = 1;
    this->n128 = 1;
    this->n12C = 1;
    this->n130 = 1;
    this->n134 = 1;
    this->n138 = 1;
    this->n13C = 1;
    this->n140 = 1;
    return;
}
