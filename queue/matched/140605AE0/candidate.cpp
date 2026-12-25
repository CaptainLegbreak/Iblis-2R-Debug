// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605AE0;
struct Object_140605AE0_1;
#pragma pack(push, 1)
struct Object_140605AE0_1
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605AE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    unsigned int n40;                       // 0x40
};
#pragma pack(pop)

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
bool sub_0000000141562AA0(void*, void*);   // 0x0000000141562AA0

// 0x0000000140605AE0
void* sub_0000000140605AE0(int nArg1, void* pArg2, Object_140605AE0* pArg3)
{
    Object_140605AE0* pLocal1 = nullptr;
    void* pLocal2 = g_0000000149E81B58;
    Object_140605AE0** pLocal3 = (Object_140605AE0**)sub_000000014060E560(pLocal2);
    for (Object_140605AE0** pLocal4 = (Object_140605AE0**)sub_000000014060E840(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140605AE0* pLocal5 = *pLocal3;
        Object_140605AE0_1* pLocal6 = (Object_140605AE0_1*)sub_0000000140421DC0(pLocal5->n04, nullptr, 0);
        if (pLocal6->nC7 != nArg1)
            continue;
        if (pLocal5 == pArg3)
            continue;
        if (pLocal5->n3C != 1)
            continue;
        if (pArg2 && !sub_0000000141562AA0(pLocal5->p2C, pArg2))
            continue;
        if (!pLocal1 || pLocal5->n40 < pLocal1->n40)
            pLocal1 = pLocal5;
    }
    return pLocal1;
}
