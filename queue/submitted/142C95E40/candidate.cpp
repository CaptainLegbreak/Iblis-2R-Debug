// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <string.h>

struct Object_142C95E40;
struct First1536 { char _bytes[1536]; };   // the first member, set to 0 by the constructor
struct Object_142C95E40
{
    First1536 _m0;
    int n600;                           // 0x600
    char _unk0x604[0xC];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x3F];
    unsigned char n650;                 // 0x650
    char _unk0x651[0x7];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x3A7];
    unsigned char nA00;                 // 0xA00
    char _unk0xA01[0x3A7];
    void* pDA8;                         // 0xDA8
    Object_142C95E40();
};

int CombineStages(int, int);   // 0x00000001413A2C50
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C95E40
Object_142C95E40::Object_142C95E40()
{
    __stosb((unsigned char*)(&this->n610), 0, 64);
    if (*(int*)this) {}
    __stosb((unsigned char*)this, 0, 1536);
    this->n600 = CombineStages(1, 4);
    this->n650 = 0;
    sub_0000000142C98010(&this->n658);
    sub_0000000142C98010(&this->nA00);
    this->pDA8 = 0;
    return;
}
