// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FCAD0;
struct Object_1437FCAD0_1;
struct Object_1437FCAD0_1
{
    char _unk0x00[0x1BE0];
    int n1BE0;                              // 0x1BE0
};
struct Object_1437FCAD0
{
    char _unk0x00[0x28];
    Object_1437FCAD0_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FCAD0
int sub_00000001437FCAD0(Object_1437FCAD0* pArg1, int nArg2)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FCAD0_1* pLocal1 = pArg1->p28;
    pLocal1->n1BE0 = 1;
    return -3;
}
