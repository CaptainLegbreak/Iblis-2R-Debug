// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1434D5760;
struct Object_1434D5760_1;
struct Object_1434DAAA0;
struct Object_1434D5760_1
{
    char _unk0x00[0x28];
};
struct Object_1434D5760
{
    char _unk0x00[0x8];
    Object_1434D5760_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001434DAAA0(Object_1434DAAA0*);   // 0x00000001434DAAA0
void sub_00000001434E0F20(void*, unsigned int);   // 0x00000001434E0F20

// 0x00000001434D5760
void* sub_00000001434D5760(void* pArg1)
{
    if (((Object_1434D5760*)pArg1)->n10 == ((Object_1434D5760*)pArg1)->n14)
        sub_00000001434E0F20(pArg1, ((Object_1434D5760*)pArg1)->n10 + 1);
    Object_1434DAAA0* pLocal1 = (Object_1434DAAA0*)sub_0000000140335550((void*)40, &((Object_1434D5760*)pArg1)->p08[(unsigned long long)((Object_1434D5760*)pArg1)->n10]);
    __stosb((unsigned char*)pLocal1, 0, 40);
    void* pLocal2 = sub_00000001434DAAA0(pLocal1);
    ++((Object_1434D5760*)pArg1)->n10;
    return pLocal2;
}
