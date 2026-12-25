// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434528C0;
struct Object_1434528C0_1;
struct Object_1434528C0_1
{
    virtual void* Slot0(int);
};
struct Object_1434528C0
{
    char _unk0x00[0x8];
    Object_1434528C0_1* p08;                // 0x08
};

extern char g_00000001481E43F8[];   // 0x00000001481E43F8
char sub_00000001434522B0(int);   // 0x00000001434522B0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001434528C0
void* sub_00000001434528C0(Object_1434528C0_1* pArg1, int* pArg2)
{
    Object_1434528C0* pLocal1 = nullptr;
    if (sub_00000001434522B0(*pArg2) && pArg1)
    {
        pLocal1 = (Object_1434528C0*)sub_000000014533DA20((void*)56);
        if (!pLocal1)
            *pArg2 = 7;
        else
        {
            sub_000000014533D970(g_00000001481E43F8, (void*)1);
            memcpy(pLocal1, (const void*)g_00000001481E43F8, 56);
            pLocal1->p08 = pArg1;
        }
    }
    if (!pLocal1)
    {
        Object_1434528C0_1* pLocal2 = pArg1;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    return pLocal1;
}
