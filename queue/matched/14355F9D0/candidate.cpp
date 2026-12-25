// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14355F9D0;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_14355F9D0
{
    First16 _m0;
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x13];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x47];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x47];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x47];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x7];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                 // 0x220
    Object_14355F9D0();
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014355FAF0(void*);   // 0x000000014355FAF0
void sub_0000000143560420(void*, void*);   // 0x0000000143560420
void sub_00000001435605A0(void*, void*);   // 0x00000001435605A0

// 0x000000014355F9D0
Object_14355F9D0::Object_14355F9D0() : _m0()
{
    this->n10 = 0;
    __stosb((unsigned char*)(&this->n14), 0, 16);
    __stosb((unsigned char*)(&this->n24), 0, 16);
    sub_000000014355FAF0(&this->n38);
    sub_000000014355FAF0(&this->n80);
    sub_000000014355FAF0(&this->nC8);
    sub_000000014355FAF0(&this->n110);
    sub_000000014355FAF0(&this->n158);
    sub_000000014355FAF0(&this->n1A0);
    this->n1E8 = 0;
    sub_00000001435605A0(&this->n1F0, sub_0000000143537330());
    sub_0000000143560420(&this->n208, sub_0000000143537330());
    this->n220 = 0;
    return;
}
