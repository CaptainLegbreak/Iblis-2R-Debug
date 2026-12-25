// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FC7A0;
struct Object_1437FC7A0_1;
struct Object_1437FC7A0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x44];
    int n50;                                // 0x50
    char _unk0x54[0x1B90];
    int n1BE4;                              // 0x1BE4
    int n1BE8;                              // 0x1BE8
};
struct Object_1437FC7A0
{
    char _unk0x00[0x28];
    Object_1437FC7A0_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC7A0
int sub_00000001437FC7A0(Object_1437FC7A0* pArg1)
{
    if (sub_00000001437FE0B0(pArg1))
        return -65536;
    Object_1437FC7A0_1* pLocal1 = pArg1->p28;
    return (pLocal1->n1BE4 << 16) + (pLocal1->n08 == 0x3F43 ? pLocal1->n50 : pLocal1->n08 == 0x3F4C ? pLocal1->n1BE8 - pLocal1->n50 : 0);
}
