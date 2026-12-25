// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142D78D20;
struct Object_142D78D20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000142D78D20
int sub_0000000142D78D20(Object_142D78D20* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)"_alb.texture";
    void* pLocal2 = (void*)"_nrm.texture";
    void* pLocal3 = (void*)"_orm.texture";
    long long nLocal4 = (long long)sub_000000014033EFC0(pArg2);
    long long nLocal5 = nLocal4 - strlen((const char*)pLocal1);
    if (!sub_0000000143776CB0((void*)((long long)sub_000000014033DC20(pArg2) + nLocal5), pLocal1))
        return pArg1->n04 < 0 ? pArg1->n00 : pArg1->n04;
    if (!sub_0000000143776CB0((void*)((long long)sub_000000014033DC20(pArg2) + nLocal5), pLocal2))
        return pArg1->n08 < 0 ? pArg1->n00 : pArg1->n08;
    if (!sub_0000000143776CB0((void*)((long long)sub_000000014033DC20(pArg2) + nLocal5), pLocal3))
        return pArg1->n0C < 0 ? pArg1->n00 : pArg1->n0C;
    return pArg1->n00;
}
