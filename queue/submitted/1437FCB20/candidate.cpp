// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FCB20;
struct Object_1437FCB20_1;
struct Object_1437FCB20_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1437FCB20
{
    char _unk0x00[0x28];
    Object_1437FCB20_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FCB20
int sub_00000001437FCB20(Object_1437FCB20* pArg1, int nArg2)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FCB20_1* pLocal1 = pArg1->p28;
    if (nArg2 != 0)
        pLocal1->n10 |= 4;
    else
        pLocal1->n10 &= -5;
    return 0;
}
