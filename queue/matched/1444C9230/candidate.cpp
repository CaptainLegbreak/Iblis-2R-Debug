// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444C9300;
struct Object_1444C9300
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001444C9300(Object_1444C9300*);   // 0x00000001444C9300

// 0x00000001444C9230
void* sub_00000001444C9230(int nArg1, int nArg2)
{
    Object_1444C9300* pLocal1 = (Object_1444C9300*)sub_00000001442BA5D0((void*)1, (void*)112);
    if (!pLocal1)
        return nullptr;
    pLocal1->p20 = sub_00000001442BA5D0((void*)(long long)(nArg1 * nArg2), (void*)1);
    if (!pLocal1->p20)
    {
        sub_00000001444C9300(pLocal1);
        return nullptr;
    }
    long long nLocal2 = nArg1 * nArg2;
    pLocal1->p28 = sub_00000001442BA5A0((void*)nLocal2);
    if (!pLocal1->p28)
    {
        sub_00000001444C9300(pLocal1);
        return nullptr;
    }
    memset(pLocal1->p28, 255, nLocal2);
    return pLocal1;
}
