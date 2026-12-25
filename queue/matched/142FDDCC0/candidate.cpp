// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDDCC0;
struct Object_142FDDCC0_1;
struct Object_142FDDCC0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142FDDCC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    Object_142FDDCC0_1 t0C;                 // 0x0C
};
#pragma pack(pop)

void* sub_0000000142FDDB50(void*, void*);   // 0x0000000142FDDB50

// 0x0000000142FDDCC0
void* sub_0000000142FDDCC0(Object_142FDDCC0* pArg1, void* pArg2, int nArg3, Object_142FDDCC0_1* pArg4)
{
    Object_142FDDCC0* pLocal1 = pArg1;
    sub_0000000142FDDB50(pLocal1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->t0C = *pArg4;
    return pArg1;
}
