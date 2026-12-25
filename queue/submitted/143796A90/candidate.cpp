// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143796A90;
struct First592 { char _bytes[592]; };   // the first member, set to 0 by the constructor
struct Object_143796A90
{
    First592 _m0;
    void* p250;                         // 0x250
    unsigned char n258;                 // 0x258
    Object_143796A90();
};


// 0x0000000143796A90
Object_143796A90::Object_143796A90() : _m0()
{
    this->p250 = (void*)0xFFFFFFFFFFFFFFFFULL;
    __stosb((unsigned char*)(&this->n258), 0, 260);
    return;
}
