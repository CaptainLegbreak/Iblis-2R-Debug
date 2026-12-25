// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139AFF0;
struct Object_14139AFF0_1;
struct Object_14139AFF0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14139AFF0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void sub_00000001410939D0(void*);   // 0x00000001410939D0

// 0x000000014139AFF0
bool sub_000000014139AFF0(Object_14139AFF0_1* pArg1, Object_14139AFF0* pArg2)
{
    int nLocal1 = pArg2->n0C;
    int nLocal2 = pArg2->n10;
    bool bLocal3 = nLocal1 == pArg1->n00 && nLocal2 == pArg1->n04;
    sub_00000001410939D0(pArg2);
    return bLocal3;
}
