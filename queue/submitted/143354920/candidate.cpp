// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143354920;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_143354920
{
    First16 _m0;
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    Object_143354920(void* pArg2, void* pArg3);
};

void sub_0000000143375800(void*);   // 0x0000000143375800

// 0x0000000143354920
Object_143354920::Object_143354920(void* pArg2, void* memoryManager) : _m0()
{
    __stosb((unsigned char*)(&this->n10), 0, 16);
    this->p20 = pArg2;
    this->n28 = 0;
    this->n2C = 0;
    if (false)
    {
        sub_0000000143375800(memoryManager);
    }
    return;
}
