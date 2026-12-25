// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601A70;
struct Object_140601A70_1;
#pragma pack(push, 1)
struct Object_140601A70_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140601A70
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x0000000140601A70
void* sub_0000000140601A70(int nArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    Object_140601A70* pLocal2 = (Object_140601A70*)sub_0000000140421DC0(nArg1, &nLocal1, 0);
    void* pLocal3 = g_0000000149E81B58;
    Object_140601A70_1** pLocal4 = (Object_140601A70_1**)sub_000000014060E560(pLocal3);
    for (Object_140601A70_1** pLocal5 = (Object_140601A70_1**)sub_000000014060E840(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140601A70_1* pLocal6 = *pLocal4;
        if (pLocal6->n04 == nArg1)
            return pLocal6->p0C;
        if (nArg2 && nLocal1 && pLocal6->n04 == pLocal2->nC7)
            return pLocal6->p0C;
    }
    return nullptr;
}
