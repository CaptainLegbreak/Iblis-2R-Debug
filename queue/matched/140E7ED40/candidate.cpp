// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140E7EDF0;
struct Object_140E7ED40;
struct Object_140E7ED40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x14F];
    unsigned char n150;                 // 0x150
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E7EDF0(Object_140E7EDF0*);   // 0x0000000140E7EDF0
void sub_0000000140E7EF60(void*);   // 0x0000000140E7EF60
void sub_0000000140E7F2A0(void*);   // 0x0000000140E7F2A0

// 0x0000000140E7ED40
void sub_0000000140E7ED40(Object_140E7ED40* pArg1)
{
    sub_0000000140E7F2A0(pArg1);
    void* pLocal1 = sub_0000000140335550((void*)336, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 336);
    sub_0000000140E7EDF0((Object_140E7EDF0*)pLocal1);
    pArg1->n150 = 1;
    sub_0000000140E7EF60(pArg1);
}
