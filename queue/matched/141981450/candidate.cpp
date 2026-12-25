// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419816E0;
struct Object_141981450;
struct First1 { char _bytes[1]; };   // the first member, set to 0 by the constructor
struct Object_141981450
{
    First1 _m0;
    unsigned char n01;                  // 0x01
    char _unk0x02[0xB];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x82];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    Object_141981450();
};

void* sub_00000001419816E0(Object_1419816E0*);   // 0x00000001419816E0

// 0x0000000141981450
Object_141981450::Object_141981450() : _m0()
{
    sub_00000001419816E0((Object_1419816E0*)(&this->n01));
    __stosb((unsigned char*)(&this->n0D), 0, 128);
    this->p90 = (void*)0xFFFFFFFFFFFFFFFFULL;
    __stosb((unsigned char*)(&this->n98), 0, 4);
    return;
}
