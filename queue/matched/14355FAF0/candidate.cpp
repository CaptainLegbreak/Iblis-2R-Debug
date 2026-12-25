// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14355FAF0;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_14355FAF0
{
    First16 _m0;
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    Object_14355FAF0();
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143541FE0(void*, long long, void*);   // 0x0000000143541FE0

// 0x000000014355FAF0
Object_14355FAF0::Object_14355FAF0() : _m0()
{
    this->n10 = 0;
    __stosb((unsigned char*)(&this->n14), 0, 16);
    this->n24 = 0;
    sub_0000000143541FE0(&this->n28, (long long)sub_0000000143537330(), (void*)"b:256K*=z");
    return;
}
