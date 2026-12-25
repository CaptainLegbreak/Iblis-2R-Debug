// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FCA60;
struct Object_1437FCA60_1;
struct Object_1437FCA60_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x40];
    int n4C;                                // 0x4C
};
struct Object_1437FCA60
{
    char _unk0x00[0x28];
    Object_1437FCA60_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FCA60
int sub_00000001437FCA60(Object_1437FCA60* pArg1)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FCA60_1* pLocal1 = pArg1->p28;
    return pLocal1->n08 == 0x3F41 && pLocal1->n4C == 0 ? 1 : 0;
}
