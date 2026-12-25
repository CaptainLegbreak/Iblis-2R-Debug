// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140488810;
struct First260 { char _bytes[260]; };   // the first member, set to 0 by the constructor
struct Object_140488810
{
    First260 _m0;
    unsigned char n104;                 // 0x104
    Object_140488810();
};


// 0x0000000140488810
Object_140488810::Object_140488810() : _m0()
{
    __stosb((unsigned char*)(&this->n104), 0, 260);
    return;
}
